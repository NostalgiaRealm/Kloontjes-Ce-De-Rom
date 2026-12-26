
/* ==== FUN_11e0_05e2 @ 11e0:05e2 ==== 
 * signature: undefined __stdcall16far FUN_11e0_05e2(int * param_1, undefined2 param_2, int * param_3, undefined4 param_4, undefined4 param_5, undefined4 param_6, undefined4 param_7, undefined4 param_8, undefined4 param_9, undefined4 param_10, int * param_11)
 * body: 11e0:05e2-11e0:062a;11e0:062c-11e0:065b
 */

void __stdcall16far
FUN_11e0_05e2(int *param_1,undefined2 param_2,int *param_3,undefined4 param_4,undefined4 param_5,
             undefined4 param_6,undefined4 param_7,undefined4 param_8,undefined4 param_9,
             undefined4 param_10,int *param_11)

{
  if ((((param_5._2_2_ == 0) || (param_5._2_2_ == 4)) &&
      ((int *)CONCAT22(param_2,param_1) == (int *)0x0)) && (DAT_1628_2c12 == 0)) {
    FUN_1200_0f7a(param_3,(int)param_4,(ulong *)((ulong)param_4 >> 0x10),param_5,param_6,param_7,
                  param_8,param_9,param_10,param_11);
    return;
  }
  FUN_11f0_0a6e(param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,param_9,param_10,
                param_11);
  return;
}


