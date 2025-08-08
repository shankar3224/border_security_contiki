#include "contiki.h"
#include "net/rime/rime.h"
#include <stdio.h>

PROCESS(cluster_head_process, "Cluster Head");
AUTOSTART_PROCESSES(&cluster_head_process);

PROCESS_THREAD(cluster_head_process, ev, data)
{
  PROCESS_BEGIN();
  printf("Cluster Head active. Receiving from sensors...\n");
  PROCESS_END();
}