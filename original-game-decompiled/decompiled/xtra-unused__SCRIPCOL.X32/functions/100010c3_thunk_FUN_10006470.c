
/* ==== thunk_FUN_10006470 @ 100010c3 ==== 
 * signature: undefined __stdcall thunk_FUN_10006470(undefined4 param_1)
 * body: 100010c3-100010c7
 * thunk to: FUN_10006470
 */

void thunk_FUN_10006470(undefined4 param_1)

{
  int *piVar1;
  
  piVar1 = *(int **)(*(int *)(DAT_100156a8 + 4) + 0x2c);
  (**(code **)(*piVar1 + 0x20))(piVar1,param_1);
  return;
}


