
/* ==== FUN_1348_0f98 @ 1348:0f98 ==== 
 * signature: undefined __stdcall16far FUN_1348_0f98(int * param_1, undefined2 param_2, int * param_3, undefined2 param_4, ulong * param_5, undefined2 param_6, uint param_7, undefined4 param_8, undefined4 param_9, undefined4 param_10, undefined4 param_11, int * param_12, int * param_13)
 * body: 1348:0f98-1348:0fbe;1348:0fc0-1348:104b
 */

void __stdcall16far
FUN_1348_0f98(int *param_1,undefined2 param_2,int *param_3,undefined2 param_4,ulong *param_5,
             undefined2 param_6,uint param_7,undefined4 param_8,undefined4 param_9,
             undefined4 param_10,undefined4 param_11,int *param_12,int *param_13)

{
  int iVar1;
  undefined2 uVar2;
  undefined2 uVar3;
  
  if (((param_9._2_2_ - param_8._2_2_) + param_10._2_2_ == param_11._2_2_) &&
     (((int)param_9 - (int)param_8) + (int)param_10 == (int)param_11)) {
    DAT_1628_2798 = 1;
  }
  else {
    DAT_1628_2798 = 0;
  }
  uVar2 = (undefined2)((ulong)param_13 >> 0x10);
  DAT_1628_279c = ((int *)param_13)[0x10];
  uVar3 = (undefined2)((ulong)param_12 >> 0x10);
  DAT_1628_279a = ((int *)param_12)[0x10];
  if ((((DAT_1628_0f62 == 0) && (DAT_1628_2798 != 0)) && (param_7 == 0)) &&
     (((int *)CONCAT22(param_2,param_1) == (int *)0x0 &&
      (iVar1 = FUN_1348_06dc((undefined4 *)CONCAT22(param_4,param_3),
                             (ulong *)CONCAT22(param_6,param_5),(int)param_8,param_8._2_2_,
                             (int)param_9,param_9._2_2_,(int)param_10,param_10._2_2_,(int)param_11,
                             param_11._2_2_,(int *)param_12,uVar3,(int *)param_13,uVar2), iVar1 != 0
      )))) {
    return;
  }
  FUN_1050_152e((int *)CONCAT22(param_2,param_1),(int *)CONCAT22(param_4,param_3),
                (ulong *)CONCAT22(param_6,param_5),param_7,param_8,param_9,param_10,param_11,
                param_12,param_13);
  return;
}


