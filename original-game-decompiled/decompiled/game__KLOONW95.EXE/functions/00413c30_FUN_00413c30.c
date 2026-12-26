
/* ==== FUN_00413c30 @ 00413c30 ==== 
 * signature: undefined4 __stdcall FUN_00413c30(undefined4 param_1)
 * body: 00413c30-00413c6f
 */

undefined4 FUN_00413c30(undefined4 param_1)

{
  int iVar1;
  uint uVar2;
  undefined4 uVar3;
  
  FUN_00413045(param_1);
  iVar1 = FUN_0041701e(param_1);
  uVar2 = FUN_0040fc23(*(uint *)(iVar1 + 0x20),'\x0f',2);
  if (uVar2 == 0) {
    uVar3 = FUN_004423c9(iVar1);
  }
  else if (uVar2 == 1) {
    uVar3 = FUN_004418f0(iVar1);
  }
  else {
    uVar3 = 0;
  }
  return uVar3;
}


