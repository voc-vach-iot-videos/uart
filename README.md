# Giao tiếp UART: Arduino Uno ↔ ESP32

Code và sơ đồ của video **Giao tiếp UART là gì? Hiểu từ mức bit với Arduino và ESP32** trên kênh Vọc Vạch IoT.

▶ Xem video: https://youtu.be/1lBXVnS3CDo

![Thumbnail](images/thumbnail.png)

## Linh kiện

- Arduino Uno R3
- ESP32 DevKit (ESP-WROOM-32)
- Điện trở 1kΩ và 2kΩ (mạch phân áp)
- Dây cắm, breadboard

## Sơ đồ nối dây

![Sơ đồ nối dây](images/so-do-noi-day.png)

| Arduino Uno | | ESP32 |
|---|---|---|
| D11 (TX) | qua 1kΩ, điểm giữa có 2kΩ xuống GND | GPIO16 (RX2) |
| D10 (RX) | nối thẳng | GPIO17 (TX2) |
| GND | nối thẳng | GND |

Uno xuất 5V, chân ESP32 chỉ chịu 3,3V, nên **bắt buộc** phải có mạch phân áp ở dây D11 → GPIO16: 5V × 2k / (1k + 2k) ≈ 3,3V.

## Chạy thử

1. Nạp [`uno-gui/uno-gui.ino`](uno-gui/uno-gui.ino) vào Arduino Uno.
2. Nạp [`esp32-nhan/esp32-nhan.ino`](esp32-nhan/esp32-nhan.ino) vào ESP32 (board: *ESP32 Dev Module*).
3. Mở Serial Monitor của ESP32 ở **115200 baud**: mỗi giây hiện thêm một chữ `A`.

## Lỗi hay gặp

- **Ra ký tự rác:** baudrate hai bên khác nhau. `mySerial.begin()` và `Serial2.begin()` phải cùng 9600.
- **Không thấy gì:** cắm TX vào TX. TX bên này phải vào RX bên kia.
- **Lúc được lúc không:** quên nối GND chung.
- **Nối thẳng D11 vào GPIO16:** có thể hỏng chân ESP32, luôn dùng mạch phân áp.
- **Dây quá dài:** UART mức TTL chỉ nên dùng dây ngắn (vài chục cm).
