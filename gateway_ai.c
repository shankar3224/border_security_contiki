#include "contiki.h"
#include <stdio.h>

PROCESS(gateway_ai_process, "Gateway AI");
AUTOSTART_PROCESSES(&gateway_ai_process);

PROCESS_THREAD(gateway_ai_process, ev, data)
{
  PROCESS_BEGIN();
  printf("Gateway online. Ready to send to cloud AI.\n");
  PROCESS_END();
}