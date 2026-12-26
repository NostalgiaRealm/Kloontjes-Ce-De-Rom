
/* ==== FUN_0050bdf0 @ 0050bdf0 ==== 
 * signature: undefined4 __stdcall FUN_0050bdf0(LPCVOID param_1)
 * body: 0050bdf0-0050be16
 */

undefined4 FUN_0050bdf0(LPCVOID param_1)

{
  undefined4 uVar1;
  
  if (*(short *)((int)param_1 + 0x20) != -0x4153) {
    FUN_0050e630(0,10);
    return 0;
  }
  uVar1 = FUN_0050be20(param_1);
  return uVar1;
}


