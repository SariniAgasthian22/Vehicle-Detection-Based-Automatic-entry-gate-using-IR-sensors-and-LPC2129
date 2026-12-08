# VEHICLE DETECTION BASED AUTOMATIC ENTRY USING IR SENSORS AND LPC2129

## Abstract

This project uses an LPC2129 (ARM7) microcontroller with two IR sensors, a servo motor with driver, LEDs, a buzzer and an LCD to control the entry gate of colleges, apartments and offices automatically. IR sensor 1 is placed before the gate and IR sensor 2 after the gate. When a vehicle is detected by sensor 1, the buzzer beeps once, the servo motor opens the gate, the green LED glows and the LCD shows "VEHICLE DETECTED GATE OPEN". After the vehicle crosses sensor 2, the gate closes, the red LED glows and the LCD shows "GATE CLOSED". The system makes vehicle entry faster and easier and is a low-cost model of an automatic entry gate.

## Block Diagram

```mermaid
flowchart LR
    IR1["IR Sensor 1<br/>(Vehicle arrival)"] --> MCU
    IR2["IR Sensor 2<br/>(Vehicle exit)"] --> MCU
    PWR["Power supply<br/>(3.3 V / 5 V)"] --> MCU

    MCU["<b>LPC2129</b><br/>ARM7<br/>Microcontroller"]

    MCU --> SERVO["Servo motor<br/>(Gate open / close)"]
    MCU --> LED["LEDs<br/>(Red closed, Green open)"]
    MCU --> BUZ["Buzzer<br/>(Vehicle detected)"]
    MCU --> LCD["LCD 16x2<br/>(In count, Out count, Gate status)"]
```

## Pin Configuration

| Component | LPC2129 Pin |
|---|---|
| LCD Data Pins (D4–D7) | P0.14 – P0.17 |
| LCD RS | P0.12 |
| LCD Enable (E) | P0.13 |
| Entry IR Sensor | P0.2 |
| Exit IR Sensor | P0.3 |
| Buzzer | P0.22 |
| Green LED | P0.18 |
| Red LED | P0.19 |
| Servo Motor (PWM5) | P0.21 |

## Components Used

- LPC2129 (ARM7) microcontroller
- IR sensor 1 (vehicle arrival)
- IR sensor 2 (vehicle exit)
- Servo motor with driver
- LEDs (red and green)
- Buzzer
- LCD 16x2
- Power supply (3.3 V / 5 V)

## Working Principle

1. The entry IR sensor detects a vehicle entering the parking area.
2. The microcontroller increments the IN count.
3. The servo motor opens the gate, and the green LED indicates that the gate is open.
4. After the vehicle passes, the gate closes.
5. When the exit IR sensor detects a vehicle leaving, the OUT count increases and the IN count decreases.
6. The parking capacity is limited to six vehicles.
7. When six vehicles are parked, the gate closes and entry is restricted.
8. When a vehicle exits, an available parking space is updated and entry is allowed again.
9. The LCD displays the IN count, OUT count and gate status.

## Conclusion

Vehicle Detection Based Automatic Entry Using IR Sensors and LPC2129 provides an automatic method of monitoring vehicle entry and exit. It controls the parking gate based on available spaces and displays vehicle counts on the LCD. This system reduces manual effort and makes parking management easier.
