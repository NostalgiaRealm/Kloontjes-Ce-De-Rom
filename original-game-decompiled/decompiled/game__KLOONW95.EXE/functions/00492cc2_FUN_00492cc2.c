
/* ==== FUN_00492cc2 @ 00492cc2 ==== 
 * signature: undefined4 __stdcall FUN_00492cc2(undefined4 * param_1)
 * body: 00492cc2-00492ce6
 */

uint FUN_00492cc2(undefined4 *param_1)

{
  int iVar1;
  uint uVar2;
  
  iVar1 = FUN_0041708d(*param_1);
  uVar2 = 0;
  if (iVar1 != 0) {
    iVar1 = FUN_004171a2(*param_1,1);
    uVar2 = CONCAT31((int3)((uint)iVar1 >> 8),1);
    if (iVar1 != 0) {
      return uVar2;
    }
  }
  return uVar2 & 0xffffff00;
}


