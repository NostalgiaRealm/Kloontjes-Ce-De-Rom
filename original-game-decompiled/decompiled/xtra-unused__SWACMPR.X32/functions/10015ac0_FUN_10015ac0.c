
/* ==== FUN_10015ac0 @ 10015ac0 ==== 
 * signature: undefined4 __stdcall FUN_10015ac0(int param_1, uint param_2, undefined4 param_3, undefined4 param_4, undefined4 * param_5)
 * body: 10015ac0-10015b4f
 */

undefined4
FUN_10015ac0(int param_1,uint param_2,undefined4 param_3,undefined4 param_4,undefined4 *param_5)

{
  int iVar1;
  uint uVar2;
  int iVar3;
  int iVar4;
  undefined4 local_4;
  
  iVar4 = 0;
  if (0 < *(int *)(param_1 + 0x98)) {
    local_4 = param_2;
    do {
      iVar3 = 0;
      uVar2 = local_4;
      if (0 < *(int *)(param_1 + 0x8c)) {
        do {
          iVar1 = FUN_10015950(uVar2,iVar4);
          if (iVar1 == 0) {
            return 0;
          }
          iVar3 = iVar3 + 1;
          uVar2 = uVar2 + 0x38;
        } while (iVar3 < *(int *)(param_1 + 0x8c));
      }
      local_4 = local_4 + 0x70;
      iVar4 = iVar4 + 1;
    } while (iVar4 < *(int *)(param_1 + 0x98));
  }
  *param_5 = 0;
  return 1;
}


