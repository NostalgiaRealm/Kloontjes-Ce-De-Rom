
/* ==== FUN_00493c28 @ 00493c28 ==== 
 * signature: undefined4 __stdcall FUN_00493c28(undefined4 * param_1)
 * body: 00493c28-00493c6b
 */

undefined4 FUN_00493c28(undefined4 *param_1)

{
  int iVar1;
  undefined4 uVar2;
  uint uVar3;
  
  FUN_00413045(*param_1);
  iVar1 = FUN_0041708d(*param_1);
  if (iVar1 == 0) {
    uVar2 = 0;
  }
  else {
    uVar3 = FUN_0040fc23(*(uint *)(iVar1 + 0x20),'\x0f',2);
    if (uVar3 == 0) {
      uVar2 = 0x239;
    }
    else if (uVar3 == 1) {
      uVar2 = 0x238;
    }
    else {
      uVar2 = 0;
    }
  }
  return uVar2;
}


