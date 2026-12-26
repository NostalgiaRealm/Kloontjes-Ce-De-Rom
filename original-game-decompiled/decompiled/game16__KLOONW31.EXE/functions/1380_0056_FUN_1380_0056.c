
/* ==== FUN_1380_0056 @ 1380:0056 ==== 
 * signature: int * __stdcall16far FUN_1380_0056(undefined4 param_1, undefined1 param_2, undefined2 param_3, undefined4 param_4, byte param_5, byte * param_6, undefined4 * param_7, int * param_8)
 * body: 1380:0056-1380:0088
 */

int * __stdcall16far
FUN_1380_0056(undefined4 param_1,undefined1 param_2,undefined2 param_3,undefined4 param_4,
             byte param_5,byte *param_6,undefined4 *param_7,int *param_8)

{
  int *piVar1;
  
  piVar1 = FUN_10f8_0ad2(param_1,param_2,CONCAT22((int)param_4,param_3),
                         (uint)((ulong)param_4 >> 0x10),param_5,param_6,(undefined4 *)param_7,
                         (int)((ulong)param_7 >> 0x10),param_8,0);
  return piVar1;
}


