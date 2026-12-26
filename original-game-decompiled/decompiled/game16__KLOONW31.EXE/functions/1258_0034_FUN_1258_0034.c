
/* ==== FUN_1258_0034 @ 1258:0034 ==== 
 * signature: undefined __stdcall16far FUN_1258_0034(undefined2 param_1, undefined4 param_2, int param_3, int param_4, int param_5)
 * body: 1258:0034-1258:0074
 */

void __stdcall16far
FUN_1258_0034(undefined2 param_1,undefined4 param_2,int param_3,int param_4,int param_5)

{
  FUN_1188_0602(0,CONCAT22(param_4,param_3),param_5);
  FUN_15d0_d87e(CONCAT22((int)param_2,param_1),(char)((ulong)param_2 >> 0x10),
                (undefined4 *)(param_4 + param_3 * 0x14 + 0x5522),param_5);
  return;
}


