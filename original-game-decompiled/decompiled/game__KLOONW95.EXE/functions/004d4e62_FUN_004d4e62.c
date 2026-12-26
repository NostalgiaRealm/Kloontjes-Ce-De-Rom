
/* ==== FUN_004d4e62 @ 004d4e62 ==== 
 * signature: undefined __stdcall FUN_004d4e62(void)
 * body: 004d4e62-004d4ee2
 */

void FUN_004d4e62(void)

{
  code *pcVar1;
  
  if ((DAT_0052ad1c != 0) && (DAT_0052ad24 != 0)) {
    if ((DAT_0052ad24 & 1) != 0) {
      DAT_0052ad24 = DAT_0052ad24 + 1;
      *DAT_00535558 = 0;
    }
    pcVar1 = FUN_00440016;
    if (*(int *)(DAT_005365d0 + 0x68) != 0) {
      pcVar1 = *(code **)(*(int *)(DAT_005365d0 + 0x68) + 0x30);
    }
    (*pcVar1)(DAT_00535554,DAT_0052ad24);
    DAT_0052ad24 = 0;
  }
  if (DAT_0052ad20 != (HGLOBAL)0x0) {
    GlobalUnlock(DAT_0052ad20);
    FUN_004a865f(DAT_0052ad20);
    DAT_0052ad20 = (HGLOBAL)0x0;
  }
  return;
}


