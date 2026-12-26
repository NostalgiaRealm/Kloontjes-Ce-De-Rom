
/* ==== FUN_100036c0 @ 100036c0 ==== 
 * signature: undefined4 __stdcall FUN_100036c0(int * param_1, int param_2)
 * body: 100036c0-100036f2
 */

undefined4 FUN_100036c0(int *param_1,int param_2)

{
  int *piVar1;
  
  if (*(int *)(param_1[1] + 0x3c) == 0) {
    thunk_FUN_100072c0(param_1);
  }
  piVar1 = *(int **)(param_1[1] + 0x24);
  (**(code **)(*piVar1 + 0x58))(piVar1,*(int *)(param_1[1] + 0x48) + -1,param_2 + 0xc);
  return 0;
}


