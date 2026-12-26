
/* ==== FUN_10018ae0 @ 10018ae0 ==== 
 * signature: undefined __stdcall FUN_10018ae0(int param_1, undefined4 * param_2)
 * body: 10018ae0-10018bfd
 */

void FUN_10018ae0(int param_1,undefined4 *param_2)

{
  int iVar1;
  int iVar2;
  longlong lVar3;
  
  iVar1 = *(int *)(param_1 + 4);
  if (*(int *)(iVar1 + 0x28) == 0) {
    *(int *)(iVar1 + 0x24) = *(int *)(iVar1 + 0x24) + *(int *)(iVar1 + 0x2c);
    iVar1 = *(int *)(param_1 + 4);
    iVar2 = *(int *)(iVar1 + 0x24);
    if ((*(int *)(iVar1 + 0x20) <= iVar2) || (iVar2 < 1)) {
      if (*(int *)(iVar1 + 0x1c) == 3) {
        *(int *)(iVar1 + 0x2c) = -*(int *)(iVar1 + 0x2c);
      }
      else if (*(int *)(iVar1 + 0x1c) == 1) {
        *(undefined4 *)(iVar1 + 0x28) = 1;
      }
      else {
        *(int *)(iVar1 + 0x24) = 0;
        iVar1 = *(int *)(param_1 + 4);
        if (*(int *)(iVar1 + 0x38) != 0) {
          lVar3 = __ftol();
          *(int *)(iVar1 + 0x20) = (int)lVar3;
          *(undefined4 *)(*(int *)(param_1 + 4) + 0x40) =
               *(undefined4 *)(*(int *)(param_1 + 4) + 0x20);
          *(undefined4 *)(*(int *)(param_1 + 4) + 0x38) = 0;
          *(undefined4 *)(*(int *)(param_1 + 4) + 0x44) = 0;
        }
      }
    }
  }
  if (*(int *)(*(int *)(param_1 + 4) + 0x1c) == 5) {
    FUN_10018c00(param_1,param_2);
  }
  iVar1 = *(int *)(param_1 + 4);
  if ((*(int *)(iVar1 + 0x28) == 1) && (*(int *)(iVar1 + 0x86c) == 2)) {
    *(undefined4 *)(iVar1 + 0x870) = 1;
  }
  return;
}


