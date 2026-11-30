#pragma pack(push, 1)
#include "tl_common.h"
#include "zb_api.h"
#include "zcl_include.h"
#pragma pack(pop)

// Request APS acknowledgement for attribute reports.
status_t zcl_reportAttrs__acked(u8 srcEp, epInfo_t *pDstEpInfo, u8 disableDefaultRsp,
                                u8 direction, u8 seqNo, u16 manuCode, u16 clusterId,
                                zclReportCmd_t *pReportAttrs) {
    pDstEpInfo->txOptions |= APS_TX_OPT_ACK_TX;
    return zcl_reportAttrs(srcEp, pDstEpInfo, disableDefaultRsp, direction, seqNo,
                           manuCode, clusterId, pReportAttrs);
}
