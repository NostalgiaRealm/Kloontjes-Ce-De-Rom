
/* ==== FUN_1000af32 @ 1000af32 ==== 
 * signature: undefined __stdcall FUN_1000af32(void)
 * body: 1000af32-1000af4c
 */

void FUN_1000af32(void)

{
  if ((DAT_1001b530 & 1) == 0) {
    DAT_1001b530 = DAT_1001b530 | 1;
    CWnd::~CWnd((CWnd *)&DAT_1001cd38);
    return;
  }
  return;
}


