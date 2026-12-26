# Task 1: Create an IoT network scenario using Cooja

## Objective
Create, run, observe, and save a basic simulated IoT network.

## Recommended example
- [`hello-world.c`](../../cooja-simulator/contiki-ng/examples/hello-world/hello-world.c) for a simple application that prints repeatedly.
- [Contiki-NG Cooja tutorial](../../cooja-simulator/contiki-ng/doc/tutorials/Running-Contiki-NG-in-Cooja.md) for the full GUI workflow.

## Instructions
1. Start Cooja. From `cooja-simulator/contiki-ng/tools/cooja`, run `./gradlew run`.
2. Choose **File → New Simulation**, enter a name, and click **Create**.
3. Choose **Motes → Add motes → Create new mote type**.
4. Select **Cooja mote** for fast native execution or **Sky mote** for MSP430 hardware emulation.
5. Select the Contiki-NG project `cooja-simulator/contiki-ng/examples/hello-world/hello-world.c`, compile it, and create the mote type.
6. Add several motes of that type, then place them in the Network panel.
7. Start the simulation. The Mote output panel should show `Hello, world`.
8. Add **Tools → Radio messages** if you want to inspect packet activity. `hello-world` only demonstrates console output; use an RPL or NullNet example for network traffic.
9. Save your scenario with **File → Save simulation as...** (`.csc`).

## Expected result
A saved Cooja scenario with multiple motes running the selected Contiki-NG firmware. Mote count, radio medium, and firmware are simulation choices; simply adding motes does not make them exchange application messages.
