
/* ==== FUN_004d3098 @ 004d3098 ==== 
 * signature: undefined __stdcall FUN_004d3098(int * param_1, int param_2, undefined4 param_3, undefined4 param_4, undefined4 param_5, undefined4 param_6, undefined4 param_7, int * param_8, int * param_9, int * param_10)
 * body: 004d3098-004d30fe
 */

void FUN_004d3098(int *param_1,int param_2,undefined4 param_3,undefined4 param_4,undefined4 param_5,
                 undefined4 param_6,undefined4 param_7,int *param_8,int *param_9,int *param_10)

{
  if (((param_10 == (int *)0x0) || (*(int *)(*param_10 + 10) == DAT_0052ade0)) ||
     ((short)param_7 != 0)) {
    FUN_004cb495(param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,param_9,param_10);
  }
  else {
    FUN_004cb746(param_1,param_2,param_3,param_4,param_5,param_6,0,param_8,param_9,param_10);
  }
  return;
}


