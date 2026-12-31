#include "api_memory.h"
#include "api_start.h"

extern uint32_t dtcm_data_load_addr;
extern uint32_t dtcm_data_start;
extern uint32_t dtcm_data_end;
extern uint32_t sram1_data_load_addr;
extern uint32_t sram1_data_start;
extern uint32_t sram1_data_end;
extern uint32_t sram2_data_load_addr;
extern uint32_t sram2_data_start;
extern uint32_t sram2_data_end;
extern uint32_t sram3_data_load_addr;
extern uint32_t sram3_data_start;
extern uint32_t sram3_data_end;
extern uint32_t itcm_data_load_addr;
extern uint32_t itcm_data_start;
extern uint32_t itcm_data_end;
extern uint32_t dtcm_bss_load_addr;
extern uint32_t dtcm_bss_start;
extern uint32_t dtcm_bss_end;
extern uint32_t sram1_bss_load_addr;
extern uint32_t sram1_bss_start;
extern uint32_t sram1_bss_end;
extern uint32_t sram2_bss_load_addr;
extern uint32_t sram2_bss_start;
extern uint32_t sram2_bss_end;
extern uint32_t sram3_bss_load_addr;
extern uint32_t sram3_bss_start;
extern uint32_t sram3_bss_end;
extern uint32_t itcm_bss_load_addr;
extern uint32_t itcm_bss_start;
extern uint32_t itcm_bss_end;

static void memory_load_init()
{
    uint32_t len = 0;
    
    len = (uint32_t)&dtcm_data_end - (uint32_t)&dtcm_data_start;
    memcpy(&dtcm_data_start, (void *)&dtcm_data_load_addr, len);
    
    len = (uint32_t)&sram1_data_end - (uint32_t)&sram1_data_start;
    memcpy(&sram1_data_start, (void *)&sram1_data_load_addr, len);

    len = (uint32_t)&sram2_data_end - (uint32_t)&sram2_data_start;
    memcpy(&sram2_data_start, (void *)&sram2_data_load_addr, len);

    len = (uint32_t)&sram3_data_end - (uint32_t)&sram3_data_start;
    memcpy(&sram3_data_start, (void *)&sram3_data_load_addr, len);

    len = (uint32_t)&itcm_data_end - (uint32_t)&itcm_data_start;
    memcpy(&itcm_data_start, (void *)&itcm_data_load_addr, len);
}
INIT_LV0_REIGSTER(memory_load_init);

static void memory_bss_init()
{
    volatile uint32_t len = 0;
    
    len = (uint32_t)&dtcm_bss_end - (uint32_t)&dtcm_bss_start;
    if (len != 0) {
        memset(&dtcm_bss_start, 0, len);
    }
    
    len = (uint32_t)&sram1_bss_end - (uint32_t)&sram1_bss_start;
    if (len != 0) {
        memset(&sram1_bss_start, 0, len);
    }

    len = (uint32_t)&sram2_bss_end - (uint32_t)&sram2_bss_start;
    if (len != 0) {
        memset(&sram2_bss_start, 0, len);
    }

    len = (uint32_t)&sram3_bss_end - (uint32_t)&sram3_bss_start;
    if (len != 0) {
        memset(&sram3_bss_start, 0, len);
    }

    len = (uint32_t)&itcm_bss_end - (uint32_t)&itcm_bss_start;
    if (len != 0) {
        memset(&itcm_bss_start, 0, len);
    }
}
INIT_LV0_REIGSTER(memory_bss_init);