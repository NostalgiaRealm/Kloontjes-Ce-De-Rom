
/* ==== FUN_004d28d3 @ 004d28d3 ==== 
 * signature: undefined __stdcall FUN_004d28d3(int * param_1, int * param_2, undefined4 param_3, undefined4 param_4, undefined4 param_5, undefined4 param_6, ushort param_7, int * param_8, int * param_9, int * param_10)
 * body: 004d28d3-004d29c6
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_004d28d3(int *param_1,int *param_2,undefined4 param_3,undefined4 param_4,undefined4 param_5
                 ,undefined4 param_6,ushort param_7,int *param_8,int *param_9,int *param_10)

{
  if ((((int)param_5._2_2_ - (int)param_6._2_2_) + (int)param_4._2_2_ == (int)param_3._2_2_) &&
     (((int)(short)param_6 - (int)(short)param_5) + (int)(short)param_3 == (int)(short)param_4)) {
    DAT_00535518 = 1;
  }
  else {
    DAT_00535518 = 0;
  }
  DAT_00535510 = (short)param_1[8];
  _DAT_00535514 = (short)param_2[8];
  if ((((((DAT_00535518 == 0) || (DAT_0052ad60 != 0)) || (DAT_005367d8 != 0)) ||
       ((DAT_00535510 != 8 || (_DAT_00535514 != 8)))) || ((param_7 != 0 && (param_7 != 8)))) ||
     (((*(int *)*param_9 != *(int *)*param_8 || (param_10 != (int *)0x0)) ||
      ((*(byte *)((int)param_2 + 0x33) & 1) == 0)))) {
    FUN_004cecf7(param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,param_9,param_10);
  }
  else {
    FUN_004d27aa(param_1,(int)param_2,param_3,param_4,param_5);
  }
  return;
}


