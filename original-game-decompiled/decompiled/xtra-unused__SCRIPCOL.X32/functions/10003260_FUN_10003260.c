
/* ==== FUN_10003260 @ 10003260 ==== 
 * signature: undefined __stdcall FUN_10003260(int param_1)
 * body: 10003260-10003343
 */

void FUN_10003260(int param_1)

{
  int *piVar1;
  
  piVar1 = *(int **)(param_1 + 0x18);
  if (piVar1 != (int *)0x0) {
    (**(code **)(*piVar1 + 0x30))(piVar1,param_1 + 0xc0);
    (**(code **)(**(int **)(param_1 + 0x18) + 0x30))(*(int **)(param_1 + 0x18),param_1 + 0xe8);
    (**(code **)(**(int **)(param_1 + 0x18) + 0x30))(*(int **)(param_1 + 0x18),param_1 + 0xe0);
    (**(code **)(**(int **)(param_1 + 0x18) + 0x30))(*(int **)(param_1 + 0x18),param_1 + 0xd8);
    (**(code **)(**(int **)(param_1 + 0x18) + 0x30))(*(int **)(param_1 + 0x18),param_1 + 0xd0);
    (**(code **)(**(int **)(param_1 + 0x18) + 0x30))(*(int **)(param_1 + 0x18),param_1 + 0xb8);
    (**(code **)(**(int **)(param_1 + 0x18) + 0x30))(*(int **)(param_1 + 0x18),param_1 + 0xb0);
    (**(code **)(**(int **)(param_1 + 0x18) + 0x30))(*(int **)(param_1 + 0x18),param_1 + 0xa8);
    (**(code **)(**(int **)(param_1 + 0x18) + 0x30))(*(int **)(param_1 + 0x18),param_1 + 0xa0);
    (**(code **)(**(int **)(param_1 + 0x18) + 0x30))(*(int **)(param_1 + 0x18),param_1 + 0x98);
    (**(code **)(**(int **)(param_1 + 0x18) + 0x30))(*(int **)(param_1 + 0x18),param_1 + 0x90);
    (**(code **)(**(int **)(param_1 + 0x18) + 0x30))(*(int **)(param_1 + 0x18),param_1 + 0x88);
    (**(code **)(**(int **)(param_1 + 0x18) + 0x30))(*(int **)(param_1 + 0x18),param_1 + 200);
  }
  return;
}


