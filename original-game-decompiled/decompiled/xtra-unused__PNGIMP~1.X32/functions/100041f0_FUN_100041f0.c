
/* ==== FUN_100041f0 @ 100041f0 ==== 
 * signature: undefined __fastcall FUN_100041f0(int param_1)
 * body: 100041f0-10004223
 */

void __fastcall FUN_100041f0(int param_1)

{
  int *piVar1;
  
  piVar1 = *(int **)(param_1 + 8);
  if (piVar1 != (int *)0x0) {
    if (*(int *)(param_1 + 0xc) != 0) {
      (**(code **)(*piVar1 + 0x14))(piVar1,*(int *)(param_1 + 0xc));
    }
    if (*(int *)(param_1 + 0x10) != 0) {
      (**(code **)(**(int **)(param_1 + 8) + 0x14))(*(int **)(param_1 + 8),*(int *)(param_1 + 0x10))
      ;
    }
    (**(code **)(**(int **)(param_1 + 8) + 8))(*(int **)(param_1 + 8));
  }
  return;
}


