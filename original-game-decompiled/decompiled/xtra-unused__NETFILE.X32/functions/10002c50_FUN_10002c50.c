
/* ==== FUN_10002c50 @ 10002c50 ==== 
 * signature: undefined4 __stdcall FUN_10002c50(int param_1, int param_2)
 * body: 10002c50-10002c78
 */

undefined4 FUN_10002c50(int param_1,int param_2)

{
  if (((param_2 != 0) && (param_2 != 1)) && (param_2 != 2)) {
    return 0x80040052;
  }
  *(int *)(*(int *)(param_1 + 4) + 0x24) = param_2;
  return 0;
}


