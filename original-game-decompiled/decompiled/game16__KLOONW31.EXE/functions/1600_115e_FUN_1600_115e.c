
/* ==== FUN_1600_115e @ 1600:115e ==== 
 * signature: undefined4 __stdcall16far FUN_1600_115e(ulong param_1)
 * body: 1600:115e-1600:11a3
 */

undefined4 __stdcall16far FUN_1600_115e(ulong param_1)

{
  undefined4 uVar1;
  
  uVar1 = 0;
  if (DAT_1620_4656 == 0) {
    if (DAT_1628_26b4 == 0) {
      DAT_1620_4656 = 0x1b;
      uVar1 = 0;
    }
    else {
      uVar1 = FUN_1600_108a(param_1);
    }
  }
  FUN_1260_0000();
  return uVar1;
}


