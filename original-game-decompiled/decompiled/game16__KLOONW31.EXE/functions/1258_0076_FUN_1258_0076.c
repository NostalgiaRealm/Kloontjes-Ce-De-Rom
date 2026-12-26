
/* ==== FUN_1258_0076 @ 1258:0076 ==== 
 * signature: undefined __stdcall16far FUN_1258_0076(ulong param_1, uint * param_2, undefined2 param_3)
 * body: 1258:0076-1258:00dc
 */

void __stdcall16far FUN_1258_0076(ulong param_1,uint *param_2,undefined2 param_3)

{
  FUN_1120_0bea(0x311a,(uint *)CONCAT22(param_3,param_2));
  FUN_1198_0202((int)param_1,(int)(param_1 >> 0x10),(int)param_2,param_3);
  FUN_1198_02da(param_2,param_3);
  FUN_1198_02fa((uint *)CONCAT22(param_3,param_2));
  if ((param_1 & 0x10) == 0) {
    FUN_1258_01e6(0,param_2,param_3,(long *)*(undefined4 *)0x7a90);
  }
  param_2[0x45] = 0xfffe;
  FUN_11b0_026a((uint *)CONCAT22(param_3,param_2));
  return;
}


