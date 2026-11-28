
/*
  ESP32 Bluetooth LED Control using BLE

  Board      : ESP32 DevKit V1
  Wireless   : Bluetooth Low Energy
  Output     : LED on GPIO 18

  Developed by: Rajan Robotics
  Vision to Reality
*/

#include <BLEDevice.h>
#include <BLEServer.h>
#include <BLEUtils.h>

// LED pin
#define LED_PIN 18

// BLE device name
#define DEVICE_NAME "Rajan_Robotics_BLE"

// BLE UUIDs
#define SERVICE_UUID \
"4fafc201-1fb5-459e-8fcc-c5c9c331914b"

#define CHARACTERISTIC_UUID \
"beb5483e-36e1-4688-b7f5-ea07361b26a8"

BLECharacteristic *ledCharacteristic;

bool deviceConnected = false;

// BLE connection callbacks
class ServerCallbacks : public BLEServerCallbacks {

  void onConnect(BLEServer *server) override {
    deviceConnected = true;
    Serial.println("Smartphone Connected!");
  }

  void onDisconnect(BLEServer *server) override {
    deviceConnected = false;
    Serial.println("Smartphone Disconnected!");

    BLEDevice::startAdvertising();
    Serial.println("BLE Advertising Restarted");
  }
};

// BLE command receive callback
class LEDCallbacks : public BLECharacteristicCallbacks {

  void onWrite(BLECharacteristic *characteristic) override {

    String command = String(
      characteristic->getValue().c_str()
    );

    command.trim();
    command.toUpperCase();

    Serial.print("Received Command: ");
    Serial.println(command);

    if (command == "ON") {

      digitalWrite(LED_PIN, HIGH);

      Serial.println("LED ON");

    }
    else if (command == "OFF") {

      digitalWrite(LED_PIN, LOW);

      Serial.println("LED OFF");

    }
    else {

      Serial.println("Invalid Command!");
      Serial.println("Send ON or OFF");
    }
  }
};

void setup() {

  Serial.begin(115200);

  pinMode(LED_PIN, OUTPUT);
  digitalWrite(LED_PIN, LOW);

  Serial.println();
  Serial.println("RAJAN ROBOTICS");
  Serial.println("ESP32 Bluetooth LED Control");
  Serial.println("--------------------------------");

  // Initialize BLE
  BLEDevice::init(DEVICE_NAME);

  // Create BLE server
  BLEServer *server = BLEDevice::createServer();

  server->setCallbacks(new ServerCallbacks());

  // Create BLE service
  BLEService *service =
    server->createService(SERVICE_UUID);

  // Create writable characteristic
  ledCharacteristic = service->createCharacteristic(
    CHARACTERISTIC_UUID,
    BLECharacteristic::PROPERTY_WRITE |
    BLECharacteristic::PROPERTY_WRITE_NR
  );

  ledCharacteristic->setCallbacks(
    new LEDCallbacks()
  );

  // Start BLE service
  service->start();

  // Start BLE advertising
  BLEAdvertising *advertising =
    BLEDevice::getAdvertising();

  advertising->addServiceUUID(SERVICE_UUID);
  advertising->setScanResponse(true);

  BLEDevice::startAdvertising();

  Serial.println("BLE Server Started!");
  Serial.print("Device Name: ");
  Serial.println(DEVICE_NAME);
  Serial.println("Waiting for smartphone connection...");
}

void loop() {

  delay(100);
}
