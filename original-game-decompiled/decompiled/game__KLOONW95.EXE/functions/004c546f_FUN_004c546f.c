
/* ==== FUN_004c546f @ 004c546f ==== 
 * signature: undefined4 __stdcall FUN_004c546f(void)
 * body: 004c546f-004c54d0
 */

undefined4 FUN_004c546f(void)

{
  int iVar1;
  short *_Buf1;
  
  if (DAT_0052a478 != 0) {
    if (*(short *)(DAT_005365d0 + 6) < 0) {
      if (*(short *)**(undefined4 **)(DAT_005365d0 + 0x3a) == 2) {
        return 0;
      }
      _Buf1 = (short *)**(undefined4 **)(DAT_005365d0 + 0x3a) + 10;
    }
    else {
      _Buf1 = (short *)(DAT_005365d0 + 0x3a);
    }
    iVar1 = _memcmp(_Buf1,DAT_00537338,8);
    if ((iVar1 != 0) && (iVar1 = _memcmp(_Buf1,DAT_00537438,8), iVar1 != 0)) {
      return 1;
    }
  }
  return 0;
}


