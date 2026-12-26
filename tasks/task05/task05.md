# Task 5: IoT architecture and protocols by layer

## Objective
Describe common IoT architecture layers and place representative protocols at the correct networking layer.

## Study notes
IoT architecture models vary (three-layer and five-layer models are both common). A useful five-layer model is:

| Layer | Purpose | Example technologies/protocols |
|---|---|---|
| Perception/device | Sense or actuate in the physical environment | sensors, actuators, RFID |
| Link/access | Transfer frames over a local medium | IEEE 802.15.4, Wi-Fi, BLE |
| Network/adaptation | Address and route packets; carry IPv6 over constrained links | IPv6, 6LoWPAN, RPL |
| Transport | End-to-end transport | UDP, TCP |
| Application | Device/application messaging and resources | CoAP, MQTT, HTTP |
| Middleware/business (often shown as additional layers) | Store/process data, integrate services, analytics and user-facing functions | brokers, databases, cloud APIs, dashboards |

These protocols are not interchangeable: 6LoWPAN adapts IPv6 to constrained links; RPL routes IPv6 packets in low-power lossy networks; CoAP and MQTT are application protocols. MQTT is publish/subscribe and normally uses a broker; CoAP is a compact request/response protocol typically transported over UDP.

## Recommended Contiki-NG references/examples
- [IPv6 programming](../../cooja-simulator/contiki-ng/doc/programming/IPv6.md)
- [RPL programming](../../cooja-simulator/contiki-ng/doc/programming/RPL.md)
- [CoAP programming](../../cooja-simulator/contiki-ng/doc/programming/CoAP.md)
- [`mqtt-client/README.md`](../../cooja-simulator/contiki-ng/examples/mqtt-client/README.md) and [`mqtt-client.c`](../../cooja-simulator/contiki-ng/examples/mqtt-client/mqtt-client.c)

The MQTT example needs a reachable broker and platform/network configuration; it is not a self-contained Cooja cloud simulation. Its README documents broker setup and an older IBM Watson mode. The attached Watson screenshots are historical service/configuration examples, not steps required for the Cooja lab.

## Instructions
1. Draw or describe the layers used by your chosen architecture model.
2. Place IEEE 802.15.4, 6LoWPAN, IPv6, RPL, UDP, CoAP, and MQTT at their respective layers.
3. Compare CoAP and MQTT by communication model, transport, and typical use.
4. Explain why IoT devices may need adaptation, low-overhead messaging, and low-power routing.

## Expected output
A short report with a layered diagram/table and a protocol comparison. State which architecture model you use because layer names and number vary between references.
