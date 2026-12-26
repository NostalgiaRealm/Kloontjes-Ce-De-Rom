
/* ==== FUN_10004780 @ 10004780 ==== 
 * signature: undefined4 __stdcall FUN_10004780(int param_1, int param_2)
 * body: 10004780-100047a6
 */

undefined4 FUN_10004780(int param_1,int param_2)

{
  if ((-1 < param_2) && (param_2 < 0x10)) {
    *(int *)(*(int *)(param_1 + 4) + 0x1d54) = param_2;
    return 0;
  }
  return 0x80040001;
}


