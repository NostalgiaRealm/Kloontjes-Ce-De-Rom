
/* ==== FUN_10021820 @ 10021820 ==== 
 * signature: undefined4 __stdcall FUN_10021820(int param_1, uint param_2, undefined4 param_3, undefined4 param_4, undefined4 * param_5)
 * body: 10021820-100218af
 */

undefined4
FUN_10021820(int param_1,uint param_2,undefined4 param_3,undefined4 param_4,undefined4 *param_5)

{
  int iVar1;
  uint uVar2;
  uint uVar3;
  int iVar4;
  undefined4 local_4;
  
  uVar2 = 0;
  if (0 < *(int *)(param_1 + 0x98)) {
    local_4 = param_2;
    do {
      iVar4 = 0;
      uVar3 = local_4;
      if (0 < *(int *)(param_1 + 0x8c)) {
        do {
          iVar1 = thunk_FUN_10021660(uVar3,uVar2);
          if (iVar1 == 0) {
            return 0;
          }
          iVar4 = iVar4 + 1;
          uVar3 = uVar3 + 0x38;
        } while (iVar4 < *(int *)(param_1 + 0x8c));
      }
      local_4 = local_4 + 0x70;
      uVar2 = uVar2 + 1;
    } while ((int)uVar2 < *(int *)(param_1 + 0x98));
  }
  *param_5 = 0;
  return 1;
}


