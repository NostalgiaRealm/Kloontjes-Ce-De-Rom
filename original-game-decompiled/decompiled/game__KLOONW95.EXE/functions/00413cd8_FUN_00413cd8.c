
/* ==== FUN_00413cd8 @ 00413cd8 ==== 
 * signature: undefined4 __stdcall FUN_00413cd8(int param_1)
 * body: 00413cd8-00413d07
 */

undefined4 FUN_00413cd8(int param_1)

{
  uint uVar1;
  undefined4 uVar2;
  
  uVar1 = FUN_0040fc23(*(uint *)(param_1 + 0x20),'\x0f',2);
  if (uVar1 == 0) {
    uVar2 = FUN_00442525(param_1);
  }
  else if (uVar1 == 1) {
    uVar2 = FUN_00441966();
  }
  else {
    uVar2 = 0;
  }
  return uVar2;
}


