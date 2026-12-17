# Floodlight

Bring eight sails home before losing three boats to the shark or the dark.

The same beam that guides the fleet draws a hungry shark. Throw light to one coast and race back to the other.

![Title screen](cabinet/screenshots/01.png) ![Gameplay](cabinet/screenshots/02.png) ![Later gameplay](cabinet/screenshots/03.png)

## How to play

- Left / Right aim the beam. Dark boats lose time.
- Hold A to rush lit boats and speed up the shark.
- Tap B to lure the shark to the aimed side, then turn away.
- Start pauses. A or Start begins or retries.

## Build and test

This Game Boy Color prototype targets the ModRetro Chromatic. Use [GBDK-2020 4.5.0](https://github.com/gbdk-2020/gbdk-2020/releases/tag/4.5.0), Make and Python 3.10 or newer. Set GBDK_HOME to the compiler root containing bin/lcc, or use the ModRetro toolchain on macOS.

Run the following from a fresh checkout. The build verifies the exact ROM digest before placing it under dist/development/. The tests use PyBoy with controller input and no battery files.

    make
    python3 -m venv .venv
    .venv/bin/python -m pip install -r requirements.txt
    make check PYTHON=.venv/bin/python

The source and original gameplay captures live here. Compiled ROMs and saves stay local. To use [The Cabinet](https://github.com/chrisbremmer/the-cabinet), build once and add the project folder to its watched folders. To check the manifest, set CABINET_VALIDATOR to the trusted cabinet-validate executable and run make validate.

[Verification](TESTING.md) · [Development status](STATUS.md) · [Changes](CHANGELOG.md)
