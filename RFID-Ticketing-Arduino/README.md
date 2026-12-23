# RFID Ticketing Prototype

Arduino-based RFID ticketing/fare prototype using an MFRC522 reader, I2C character LCD and servo-operated entry/exit gates.

## Repository layout

- `sketch_dec03a/` contains the top-level December 3 sketch from the archive.
- `history/` contains earlier and alternate dated sketches, retained as separate snapshots.
- `reference/rfid-master.zip` is the RFID library archive that was bundled with the original project files.

The dated sketches are not identical. The `nov29a` and `nov29b` files were byte-identical in the supplied archive; both names are retained to preserve provenance.

## Hardware and libraries indicated by the sketches

- Arduino-compatible board
- MFRC522 RFID reader and MIFARE-compatible cards/tags
- 16×2 I2C LCD (the source initializes address `0x27`)
- Two servos for entry and exit gates
- Arduino libraries: `MFRC522`, `LiquidCrystal_I2C`, `Servo`; `SPI` and `Wire` are part of the Arduino core

The source defines `SS_PIN` as 10 and `RST_PIN` as 9. Confirm the board-specific SPI wiring against the MFRC522 library documentation.

## Upload

Open one `.ino` file at a time in Arduino IDE. Install the listed libraries, select the correct board and port, wire the reader/LCD/servos, then compile and test with a spare card before using any real payment or access system.

## Notes

- This is an experimental project. The source archive does not include a complete wiring diagram or a verified final hardware configuration.
- Do not connect servo power directly to a board's 5 V regulator unless the supply is rated for the servo load; use an appropriate external supply and common ground.
- No credentials or production payment integration are included.
