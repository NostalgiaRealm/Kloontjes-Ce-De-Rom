
/* ==== thunk_FUN_100036c0 @ 1000109b ==== 
 * signature: undefined4 __stdcall thunk_FUN_100036c0(int * param_1, int param_2)
 * body: 1000109b-1000109f
 * thunk to: FUN_100036c0
 */

undefined4 thunk_FUN_100036c0(int *param_1,int param_2)

{
  int *piVar1;
  
  if (*(int *)(param_1[1] + 0x3c) == 0) {
    thunk_FUN_100072c0(param_1);
  }
  piVar1 = *(int **)(param_1[1] + 0x24);
  (**(code **)(*piVar1 + 0x58))(piVar1,*(int *)(param_1[1] + 0x48) + -1,param_2 + 0xc);
  return 0;
}


