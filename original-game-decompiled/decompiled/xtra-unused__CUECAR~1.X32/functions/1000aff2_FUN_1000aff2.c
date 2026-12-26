
/* ==== FUN_1000aff2 @ 1000aff2 ==== 
 * signature: undefined __stdcall FUN_1000aff2(void)
 * body: 1000aff2-1000b00c
 */

void FUN_1000aff2(void)

{
  if ((DAT_1001b530 & 8) == 0) {
    DAT_1001b530 = DAT_1001b530 | 8;
    CWnd::~CWnd((CWnd *)&DAT_1001cdb8);
    return;
  }
  return;
}


