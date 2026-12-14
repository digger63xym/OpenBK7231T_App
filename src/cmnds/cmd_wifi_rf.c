#include "cmnds.h"
#include "log.h"
// 这里要按 OBK 里 Beken SDK 的头文件包含；函数名以你当前 sdk 里实际导出为准
#include "wifi_api.h"

static commandResult_t Cmd_WifiRfOff(const void *context, const char *cmd, const char *args, int cmdFlags)
{
    addLog(LOG_INFO, "wifi_rf_off: stopping wifi");

    // 顺序参考：先断开 STA，停止接口，再关闭射频（API 名称要核对你 sdk）
    // 示例占位，编译前要匹配 SDK：
    // bk_wifi_sta_disconnect();
    // bk_wifi_sta_stop();
    // 更低层 RF / PHY power down 调用看对应 SDK

    addLog(LOG_INFO, "wifi_rf_off done");
    return CMD_RES_OK;
}

// 注册命令
const cmdEntryList_t cmd_wifi_rf_off[] = {
    { "wifi_rf_off", Cmd_WifiRfOff },
    CMD_LIST_END
};
