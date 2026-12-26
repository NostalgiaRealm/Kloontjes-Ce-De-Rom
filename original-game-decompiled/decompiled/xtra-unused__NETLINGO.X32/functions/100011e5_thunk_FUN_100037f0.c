
/* ==== thunk_FUN_100037f0 @ 100011e5 ==== 
 * signature: undefined4 __stdcall thunk_FUN_100037f0(int param_1, int param_2)
 * body: 100011e5-100011e9
 * thunk to: FUN_100037f0
 */

undefined4 thunk_FUN_100037f0(int param_1,int param_2)

{
  int *piVar1;
  
  piVar1 = *(int **)(*(int *)(param_1 + 4) + 0x24);
  (**(code **)(*piVar1 + 0x58))(piVar1,1,param_2 + 0xc);
  return 0;
}


