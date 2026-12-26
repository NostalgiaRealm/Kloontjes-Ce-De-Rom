
/* ==== FUN_1348_0126 @ 1348:0126 ==== 
 * signature: undefined __stdcall16far FUN_1348_0126(int * param_1, int * param_2, undefined4 * param_3, undefined2 param_4, undefined2 param_5, int param_6, undefined4 param_7, undefined4 param_8, undefined4 param_9, undefined4 param_10, undefined4 param_11, int * param_12)
 * body: 1348:0126-1348:018d
 */

void __stdcall16far
FUN_1348_0126(int *param_1,int *param_2,undefined4 *param_3,undefined2 param_4,undefined2 param_5,
             int param_6,undefined4 param_7,undefined4 param_8,undefined4 param_9,
             undefined4 param_10,undefined4 param_11,int *param_12)

{
  if (((param_6 == 0) && (param_1 == (int *)0x0)) && (DAT_1628_2c12 == 0)) {
    FUN_1040_0092(param_3,param_7,(int)param_8,(int)((ulong)param_8 >> 0x10),param_9,(int)param_10,
                  (int)((ulong)param_10 >> 0x10),param_12);
    return;
  }
  FUN_1348_0088(param_1,(int *)param_2,CONCAT22((undefined4 *)param_3,(int)((ulong)param_2 >> 0x10))
                ,CONCAT22(param_6,(int)((ulong)param_3 >> 0x10)),param_7,param_8,param_9,param_10,
                param_11,param_12);
  return;
}


