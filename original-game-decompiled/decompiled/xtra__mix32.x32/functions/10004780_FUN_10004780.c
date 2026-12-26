
/* ==== FUN_10004780 @ 10004780 ==== 
 * signature: undefined4 __stdcall FUN_10004780(int param_1, int * param_2)
 * body: 10004780-1000479d
 */

undefined4 FUN_10004780(int param_1,int *param_2)

{
  if (*(int *)(param_1 + 0xc) == 0) {
    return 0x80040014;
  }
  *param_2 = *(int *)(param_1 + 0xc);
  return 0;
}


