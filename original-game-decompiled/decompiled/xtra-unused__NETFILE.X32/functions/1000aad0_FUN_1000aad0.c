
/* ==== FUN_1000aad0 @ 1000aad0 ==== 
 * signature: undefined __stdcall FUN_1000aad0(int param_1, undefined1 * param_2, undefined4 * param_3)
 * body: 1000aad0-1000ab2b
 */

void FUN_1000aad0(int param_1,undefined1 *param_2,undefined4 *param_3)

{
  int iVar1;
  int iVar2;
  
  iVar1 = *(int *)(param_1 + 4);
  *param_2 = 0;
  *param_3 = 0;
  if ((*(int *)(iVar1 + 0x1c) == 1) && (*(int *)(iVar1 + 0x24) != 0)) {
    FUN_1000b830(param_1);
    return;
  }
  if (*(int *)(iVar1 + 0x1c) == 3) {
    iVar2 = (**(code **)(**(int **)(iVar1 + 0x2c) + 0x20))(*(int **)(iVar1 + 0x2c),param_3);
    if (iVar2 == 0) {
      (**(code **)(**(int **)(iVar1 + 0x2c) + 0x34))
                (*(int **)(iVar1 + 0x2c),*(undefined4 *)(iVar1 + 0x30),0);
      *param_2 = 1;
    }
  }
  return;
}


