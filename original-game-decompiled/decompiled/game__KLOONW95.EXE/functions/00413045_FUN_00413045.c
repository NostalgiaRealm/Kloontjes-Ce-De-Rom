
/* ==== FUN_00413045 @ 00413045 ==== 
 * signature: undefined2 __stdcall FUN_00413045(undefined4 param_1)
 * body: 00413045-00413085
 */

undefined2 FUN_00413045(undefined4 param_1)

{
  undefined2 uVar1;
  int iVar2;
  uint uVar3;
  
  iVar2 = FUN_0041701e(param_1);
  uVar3 = FUN_0040fc23(*(uint *)(iVar2 + 0x20),'\x0f',2);
  if (uVar3 == 0) {
    uVar1 = FUN_004421c2(iVar2,param_1);
  }
  else if (uVar3 == 1) {
    uVar1 = FUN_00441785(iVar2,param_1);
  }
  else {
    uVar1 = 0xff94;
  }
  return uVar1;
}


