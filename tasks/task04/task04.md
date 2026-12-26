# Task 4: Simulate broadcast messages between 7 devices

## Objective
Broadcast a message from a mote and observe reception by other motes in radio range.

## Recommended examples
- [`nullnet-broadcast.csc`](../../cooja-simulator/contiki-ng/examples/nullnet/nullnet-broadcast.csc) and [`nullnet-broadcast.c`](../../cooja-simulator/contiki-ng/examples/nullnet/nullnet-broadcast.c): link-layer broadcast.
- [`multicast.csc`](../../cooja-simulator/contiki-ng/examples/multicast/multicast.csc): IPv6 multicast with RPL and separate root, forwarder, and sink applications.

## Instructions: link-layer broadcast
1. Open `examples/nullnet/nullnet-broadcast.csc` in Cooja. It starts with 3 motes using the broadcast firmware.
2. Add 4 more instances of the same mote type for 7 motes total.
3. Place them close enough to the sender to be within the configured radio range.
4. Start the simulation and inspect Mote output and **Tools → Radio messages**. Nodes periodically send and receive broadcast packets.
5. Save the 7-mote version as a new `.csc`.

## Expected result
All motes within range can receive the link-layer broadcast. A broadcast frame is not automatically forwarded across multiple hops.

## Alternative: IPv6 multicast
The multicast Cooja scenario is a different experiment, not a seven-identical-mote broadcast: it uses one root/sender, intermediate forwarders, and sinks. Its supplied scenario has 16 motes; configure its role counts and topology for the assignment before treating it as a 7-device run.
