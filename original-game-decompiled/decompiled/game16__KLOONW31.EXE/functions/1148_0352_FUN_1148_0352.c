
/* ==== FUN_1148_0352 @ 1148:0352 ==== 
 * signature: undefined __stdcall16far FUN_1148_0352(int * param_1, undefined4 param_2, undefined4 param_3, undefined4 param_4, undefined4 param_5, undefined4 param_6, undefined4 param_7, undefined4 param_8, int * param_9, int * param_10)
 * body: 1148:0352-1148:0384
 */

void __stdcall16far
FUN_1148_0352(int *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
             undefined4 param_5,undefined4 param_6,undefined4 param_7,undefined4 param_8,
             int *param_9,int *param_10)

{
  FUN_1050_152e((int *)CONCAT22((int)param_2,param_1),
                (int *)CONCAT22((int)param_3,(int *)((ulong)param_2 >> 0x10)),
                (ulong *)CONCAT22((int)param_4,(ulong *)((ulong)param_3 >> 0x10)),
                (uint)((ulong)param_4 >> 0x10),param_5,param_6,param_7,param_8,param_9,param_10);
  return;
}


