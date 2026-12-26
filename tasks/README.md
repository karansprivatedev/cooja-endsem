# IoT Cooja Lab Tasks

This folder contains study notes, step-by-step instructions, and Contiki/Cooja example code for the lab tasks.

## Task list

1. [Task 1: Create an IoT network scenario in Cooja](task01/task01.md)
2. [Task 2: Create multiple Sky motes and log to console](task02/task02.md)
3. [Task 3: Simulate unicast between 6 devices](task03/task03.md)
4. [Task 4: Simulate broadcast between 7 devices](task04/task04.md)
5. [Task 5: IoT architecture and protocols](task05/task05.md)
6. [Task 6: Study CoAP and its implementation](task06/task06.md)
7. [Task 7: Access node ID in Contiki](task07/task07.md)
8. [Task 8: RPL in IoT devices and Cooja simulation](task08/task08.md)
9. [Task 9: RPL-based neighbor discovery in Contiki/Cooja](task09/task09.md)
10. [Task 10: Convert IP address to integer in Contiki](task10/task10.md)
11. [Task 11: Get route information in RPL](task11/task11.md)
12. [Task 12: Count forwarding and receiving in RPL](task12/task12.md)

For matching, existing Contiki-NG example applications and important caveats,
see the [examples guide](examples-guide.md). The guides link directly to
upstream examples when those are a better fit than the local teaching code.

## Recommended workflow

1. Read the task markdown file and follow its upstream-example links.
2. Open the referenced `.csc` in Cooja when one is provided; adjust the mote
   count and topology to match the task.
3. Use the local C file only when the task guide identifies it as a teaching
   example. Local C files need a Contiki-NG project/build setup before Cooja
   can run them.
4. Run the simulation and compare its output with the task's expected result.

## Useful references

- Contiki-NG Cooja tutorial: `cooja-simulator/contiki-ng/doc/tutorials/Running-Contiki-NG-in-Cooja.md`
- RPL documentation: `cooja-simulator/contiki-ng/doc/programming/RPL.md`
- CoAP documentation: `cooja-simulator/contiki-ng/doc/programming/CoAP.md`
