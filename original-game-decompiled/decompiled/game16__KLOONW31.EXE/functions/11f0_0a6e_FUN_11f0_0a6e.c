
/* ==== FUN_11f0_0a6e @ 11f0:0a6e ==== 
 * signature: undefined __stdcall16far FUN_11f0_0a6e(int * param_1, undefined2 param_2, int * param_3, undefined4 param_4, undefined4 param_5, undefined4 param_6, undefined4 param_7, undefined4 param_8, undefined4 param_9, undefined4 param_10, int * param_11)
 * body: 11f0:0a6e-11f0:0abc;11f0:0abe-11f0:0aed
 */

void __stdcall16far
FUN_11f0_0a6e(int *param_1,undefined2 param_2,int *param_3,undefined4 param_4,undefined4 param_5,
             undefined4 param_6,undefined4 param_7,undefined4 param_8,undefined4 param_9,
             undefined4 param_10,int *param_11)

{
  ulong *puVar1;
  
  puVar1 = (ulong *)((ulong)param_4 >> 0x10);
  if ((((int *)CONCAT22(param_2,param_1) != (int *)0x0) &&
      (*(int *)((int)*(undefined4 *)CONCAT22(param_2,param_1) + 10) != DAT_1628_0f9a)) &&
     (param_5._2_2_ == 0)) {
    FUN_1270_0148((undefined4 *)param_1,param_2,param_3,(int)param_4,puVar1,(int)param_5,0,param_6,
                  param_7,param_8,param_9,param_10,param_11);
    return;
  }
  FUN_11f0_07ba(param_1,param_2,param_3,(int)param_4,puVar1,(int)param_5,param_5._2_2_,param_6,
                param_7,param_8,param_9,param_10,param_11);
  return;
}


