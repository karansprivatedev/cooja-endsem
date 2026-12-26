# Task 2: Create multiple Sky motes and log their messages

## Objective
Run several MSP430 Sky motes and observe their serial output in Cooja.

## Recommended examples
- [`rpl-udp-sky.csc`](../../cooja-simulator/contiki-ng/examples/rpl-udp/rpl-udp-sky.csc): preconfigured Sky simulation with 1 UDP server and 7 clients.
- [`hello-world.c`](../../cooja-simulator/contiki-ng/examples/hello-world/hello-world.c): simple repeated `printf()` output without network traffic.

## Instructions
1. In Cooja, choose **File → Open simulation...** and open `cooja-simulator/contiki-ng/examples/rpl-udp/rpl-udp-sky.csc`.
2. This scenario starts with 8 motes. For a 5-mote run, keep the server and 4 clients; remove 3 client motes in the Network panel.
3. Start the simulation and inspect the **Mote output** panel. Use the `App` filter to focus on application log lines.
4. If the task only requires each mote to print a message, create a Sky mote type from `hello-world.c`, add the required number of instances, and start the simulation instead.
5. Save the modified simulation under a new `.csc` file.

## Expected result
Sky mote serial output appears in Mote output. The RPL-UDP scenario also shows application requests/replies; `hello-world` only prints and does not implement inter-mote messaging.
