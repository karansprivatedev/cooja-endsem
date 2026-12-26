# Task 6: Study CoAP and its implementation in IoT devices

## Objective
Understand CoAP request/response, resource discovery, Observe, and the Contiki-NG CoAP example.

## Recommended examples
- [`coap-example-server.c`](../../cooja-simulator/contiki-ng/examples/coap/coap-example-server/coap-example-server.c): registers the example resources.
- [`resources/`](../../cooja-simulator/contiki-ng/examples/coap/coap-example-server/resources): handlers such as `res-hello.c`, `res-mirror.c`, and optional sensor resources.
- [`coap-example-client.c`](../../cooja-simulator/contiki-ng/examples/coap/coap-example-client/coap-example-client.c): client requests, including `/.well-known/core`.
- [`coap-example-observe-client.c`](../../cooja-simulator/contiki-ng/examples/coap/coap-example-client/coap-example-observe-client.c): Observe registration and notifications.
- [CoAP tutorial](../../cooja-simulator/contiki-ng/doc/tutorials/CoAP.md) and [CoAP programming docs](../../cooja-simulator/contiki-ng/doc/programming/CoAP.md).

## Study notes
CoAP is an application-layer protocol designed for constrained devices. It typically runs over UDP, has GET/POST/PUT/DELETE methods, Confirmable and Non-confirmable message types, resource discovery, and an Observe extension. In Contiki-NG the application activates resources with `coap_activate_resource()`.

## Instructions
1. Read the tutorial and inspect the server's `coap_activate_resource()` calls.
2. Inspect the example resource handlers. Sensor endpoints are conditional on hardware/platform sensor support; a desktop/Cooja mote may not expose every physical sensor.
3. In Cooja, create one mote type from `coap-example-server.c` and a second from `coap-example-client.c`. These sources have their own Makefiles and enable the CoAP module.
4. The example client uses a hard-coded Cooja server address (`fe80::202:2:2:2`), documented in the source as the address of Cooja mote 2. Assign the server that mote ID/address or update the client endpoint and recompile.
5. Start both motes. Query `/.well-known/core` to discover the available resources, then query a simple resource such as `/test/hello`. The resource-discovery view in the attached screenshot corresponds to this CoAP link-format endpoint.
6. If testing Observe, use the server's `test/push` resource with `coap-example-observe-client.c` and watch notifications in Mote output. The client Makefile currently marks this observe client as outdated/not built by default; use it as a code reference or build it explicitly after checking compatibility.

## Screenshot context
The 6LBR Sensors page shown in the supplied images is a border-router web UI, not Cooja's CoAP server GUI. The CoAP example demonstrates similar resource discovery, while sensor endpoints only exist when enabled and supported. The IBM Watson screenshots relate to MQTT/cloud configuration, not CoAP.

## Expected result
Explain the protocol and show the discovered CoAP resources plus at least one successful request/response.
