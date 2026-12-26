
/* ==== FUN_1000afb2 @ 1000afb2 ==== 
 * signature: undefined __stdcall FUN_1000afb2(void)
 * body: 1000afb2-1000afcc
 */

void FUN_1000afb2(void)

{
  if ((DAT_1001b530 & 4) == 0) {
    DAT_1001b530 = DAT_1001b530 | 4;
    CWnd::~CWnd((CWnd *)&DAT_1001cd78);
    return;
  }
  return;
}


