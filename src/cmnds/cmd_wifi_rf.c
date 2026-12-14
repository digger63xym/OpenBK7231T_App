#include "cmd_public.h"
#include "logging/logging.h"
#include "platform.h"

cmddetail:{"name":"wifi_rf_off","args":"",
cmddetail:"descr":"Attempt to stop WiFi / RF","fn":"Cmd_WifiRfOff","file":"cmnds/cmd_wifi_rf.c"}

commandResult_t Cmd_WifiRfOff(const void *context, const char *cmd, const char *args, int cmdFlags)
{
    addLog(LOG_INFO, "wifi_rf_off: requested");

    // 这里后面再补真实平台API

    addLog(LOG_INFO, "wifi_rf_off: done (depends on SDK support)");
    return CMD_RES_OK;
}
