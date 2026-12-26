
/* ==== FUN_10002d2c @ 10002d2c ==== 
 * signature: int __stdcall FUN_10002d2c(int param_1, undefined4 param_2)
 * body: 10002d2c-10002d61
 */

int FUN_10002d2c(int param_1,undefined4 param_2)

{
  int iVar1;
  int iVar2;
  
  iVar2 = 0;
  if ((2 < *(int *)(param_1 + 0xa8)) && (*(int *)(param_1 + 0xa8) < 5)) {
    iVar1 = (**(code **)(**(int **)(param_1 + 0x1c) + 0x24))
                      (*(int **)(param_1 + 0x1c),*(undefined4 *)(param_1 + 0x1370),param_2);
    if (iVar1 != 0) {
      iVar2 = iVar1;
    }
  }
  return iVar2;
}


