
/* ==== FUN_1000af72 @ 1000af72 ==== 
 * signature: undefined __stdcall FUN_1000af72(void)
 * body: 1000af72-1000af8c
 */

void FUN_1000af72(void)

{
  if ((DAT_1001b530 & 2) == 0) {
    DAT_1001b530 = DAT_1001b530 | 2;
    CWnd::~CWnd((CWnd *)&DAT_1001cdf8);
    return;
  }
  return;
}


