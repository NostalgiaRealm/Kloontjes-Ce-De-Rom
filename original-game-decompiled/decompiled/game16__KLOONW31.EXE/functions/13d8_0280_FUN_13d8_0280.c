
/* ==== FUN_13d8_0280 @ 13d8:0280 ==== 
 * signature: undefined __stdcall16far FUN_13d8_0280(void)
 * body: 13d8:0280-13d8:02d2;13d8:02d4-13d8:02e1
 */

void __stdcall16far FUN_13d8_0280(void)

{
  undefined2 uVar1;
  undefined2 unaff_SS;
  ulong uVar2;
  uint *local_8;
  undefined1 local_3;
  
  uVar1 = FUN_1070_038e(0);
  local_3 = (undefined1)uVar1;
  local_8 = FUN_1078_039c(0);
  FUN_1070_038e(local_3);
  uVar2 = FUN_15d0_acb4(0x42495444,&local_8,unaff_SS);
  if ((-1 < (long)uVar2) && (uVar2 != 0)) {
    FUN_15c0_e150();
    return;
  }
  FUN_15d0_964e((long *)&local_8,unaff_SS);
  return;
}


