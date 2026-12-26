
/* ==== thunk_FUN_10021820 @ 10001686 ==== 
 * signature: undefined4 __stdcall thunk_FUN_10021820(int param_1, uint param_2, undefined4 param_3, undefined4 param_4, undefined4 * param_5)
 * body: 10001686-1000168a
 * thunk to: FUN_10021820
 */

undefined4
thunk_FUN_10021820(int param_1,uint param_2,undefined4 param_3,undefined4 param_4,
                  undefined4 *param_5)

{
  int iVar1;
  uint uVar2;
  uint uVar3;
  int iVar4;
  undefined4 uStack_4;
  
  uVar2 = 0;
  if (0 < *(int *)(param_1 + 0x98)) {
    uStack_4 = param_2;
    do {
      iVar4 = 0;
      uVar3 = uStack_4;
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
      uStack_4 = uStack_4 + 0x70;
      uVar2 = uVar2 + 1;
    } while ((int)uVar2 < *(int *)(param_1 + 0x98));
  }
  *param_5 = 0;
  return 1;
}


