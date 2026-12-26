
/* ==== FUN_1348_0088 @ 1348:0088 ==== 
 * signature: undefined __stdcall16far FUN_1348_0088(int * param_1, int * param_2, undefined4 param_3, undefined4 param_4, undefined4 param_5, undefined4 param_6, undefined4 param_7, undefined4 param_8, undefined4 param_9, int * param_10)
 * body: 1348:0088-1348:0124
 */

void __stdcall16far
FUN_1348_0088(int *param_1,int *param_2,undefined4 param_3,undefined4 param_4,undefined4 param_5,
             undefined4 param_6,undefined4 param_7,undefined4 param_8,undefined4 param_9,
             int *param_10)

{
  undefined2 unaff_SS;
  undefined2 uVar1;
  ulong *puVar2;
  
  uVar1 = (undefined2)((ulong)param_1 >> 0x10);
  puVar2 = (ulong *)((ulong)param_3 >> 0x10);
  if (((param_1 != (int *)0x0) &&
      (*(int *)((int)*(undefined4 *)param_1 + 10) != *(int *)&DAT_1628_0f9a)) &&
     (param_4._2_2_ == 0)) {
    FUN_1270_0148((undefined4 *)(int *)param_1,uVar1,param_2,(int)param_3,puVar2,(int)param_4,0,
                  param_5,param_6,param_7,param_8,param_9,param_10);
    return;
  }
  FUN_11f0_07ba((int *)param_1,uVar1,param_2,(int)param_3,puVar2,(int)param_4,param_4._2_2_,param_5,
                param_6,param_7,param_8,param_9,param_10);
  return;
}


