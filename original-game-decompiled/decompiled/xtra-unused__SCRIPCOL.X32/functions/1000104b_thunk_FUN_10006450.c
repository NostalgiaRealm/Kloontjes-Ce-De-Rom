
/* ==== thunk_FUN_10006450 @ 1000104b ==== 
 * signature: undefined __stdcall thunk_FUN_10006450(undefined4 param_1)
 * body: 1000104b-1000104f
 * thunk to: FUN_10006450
 */

void thunk_FUN_10006450(undefined4 param_1)

{
  int *piVar1;
  
  piVar1 = *(int **)(*(int *)(DAT_100156a8 + 4) + 0x2c);
  (**(code **)(*piVar1 + 0x20))(piVar1,param_1);
  return;
}


