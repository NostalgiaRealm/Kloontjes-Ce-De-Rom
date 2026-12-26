
/* ==== FUN_1001a500 @ 1001a500 ==== 
 * signature: undefined4 __stdcall FUN_1001a500(int param_1, undefined4 * param_2, int param_3)
 * body: 1001a500-1001a526
 */

undefined4 FUN_1001a500(int param_1,undefined4 *param_2,int param_3)

{
  *param_2 = 0;
  FUN_1002eb30(*(int **)(*(int *)(param_1 + 4) + 8),param_3,(LPCSTR)0x6f,param_2);
  return 0;
}


