
/* ==== FUN_004df52b @ 004df52b ==== 
 * signature: undefined __stdcall FUN_004df52b(int param_1, undefined4 param_2)
 * body: 004df52b-004df559
 */

void FUN_004df52b(int param_1,undefined4 param_2)

{
  int *piVar1;
  uint uVar2;
  
  piVar1 = *(int **)(param_1 + 0x11c);
  if (piVar1 == (int *)0x0) {
    uVar2 = (**(code **)(**(int **)(param_1 + 0x118) + 0x1c))(*(int **)(param_1 + 0x118),param_2);
  }
  else {
    uVar2 = (**(code **)(*piVar1 + 0x28))(piVar1);
  }
  FUN_004df10c(uVar2);
  return;
}


