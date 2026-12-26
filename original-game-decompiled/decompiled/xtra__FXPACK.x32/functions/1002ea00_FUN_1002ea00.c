
/* ==== FUN_1002ea00 @ 1002ea00 ==== 
 * signature: undefined __stdcall FUN_1002ea00(undefined4 param_1, int * param_2, int param_3, int param_4)
 * body: 1002ea00-1002ea62
 */

void FUN_1002ea00(undefined4 param_1,int *param_2,int param_3,int param_4)

{
  if (param_4 != 0) {
    (**(code **)(*param_2 + 0x60))(param_2,((double)param_3 * 6.283185308) / 256.0,param_1);
    return;
  }
  (**(code **)(*param_2 + 0x58))(param_2,param_3 * 0x168 >> 8,param_1);
  return;
}


