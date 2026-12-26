
/* ==== FUN_0051ee86 @ 0051ee86 ==== 
 * signature: undefined4 __stdcall FUN_0051ee86(void)
 * body: 0051ee86-0051eeb5
 */

undefined4 FUN_0051ee86(void)

{
  undefined4 uVar1;
  
  if (DAT_0052ae98 == (int *)0x0) {
    uVar1 = 0;
  }
  else {
    if (DAT_0052ae98 != (int *)0x0) {
      (**(code **)(*DAT_0052ae98 + 8))(DAT_0052ae98);
      DAT_0052ae98 = (int *)0x0;
    }
    uVar1 = 1;
  }
  return uVar1;
}


