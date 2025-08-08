#include "contiki.h"
#include "net/rime/rime.h"
#include "lib/random.h"
#include <stdio.h>

PROCESS(sensor_node_process, "Sensor Node");
AUTOSTART_PROCESSES(&sensor_node_process);

PROCESS_THREAD(sensor_node_process, ev, data)
{
  static struct etimer et;
  PROCESS_BEGIN();
  etimer_set(&et, CLOCK_SECOND * 5);

  while(1) {
    PROCESS_WAIT_EVENT_UNTIL(etimer_expired(&et));
    printf("Sensor: Motion detected at fixed GPS coords\n");
    etimer_reset(&et);
  }
  PROCESS_END();
}