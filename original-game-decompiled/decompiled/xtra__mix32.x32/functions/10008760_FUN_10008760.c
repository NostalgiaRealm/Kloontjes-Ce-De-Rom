
/* ==== FUN_10008760 @ 10008760 ==== 
 * signature: undefined4 __stdcall FUN_10008760(int param_1, int * param_2, int * param_3)
 * body: 10008760-10008796
 */

undefined4 FUN_10008760(int param_1,int *param_2,int *param_3)

{
  if (*(int *)(param_1 + 0x110) == -1) {
    return 0x80040050;
  }
  *param_2 = (int)*(char *)(param_1 + 0x114);
  *param_3 = (int)*(char *)(param_1 + 0x115);
  return 0;
}


