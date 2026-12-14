#include "cmd_public.h"
#include "logging/logging.h"
#include "platform.h"
// 这里按 OBK 里 BK 平台实际 WiFi 头补，不要硬写不存在的 bk_wifi_xxx

//cmddetail:{"name":"wifi_rf_off","args":"",
//cmddetail:"descr":"Attempt to stop WiFi / RF","fn":"Cmd_WifiRfOff","file":"cmnds/cmd_wifi_rf.c"}

commandResult_t Cmd_WifiRfOff(const void *context, const char *cmd, const char *args, int cmdFlags)
{
    addLog(LOG_INFO, "wifi_rf_off: requested");

    // TODO: 这里替换成 OBK 平台实际可用的 WiFi stop / disconnect API
    // 示例逻辑：
    // wifi_sta_disconnect();
    // wifi_stop();

    addLog(LOG_INFO, "wifi_rf_off: done (depends on SDK support)");
    return CMD_RES_OK;
}
