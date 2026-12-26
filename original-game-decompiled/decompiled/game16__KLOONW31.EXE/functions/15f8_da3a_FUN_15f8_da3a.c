
/* ==== FUN_15f8_da3a @ 15f8:da3a ==== 
 * signature: undefined __stdcall16far FUN_15f8_da3a(undefined2 param_1, undefined4 param_2, long param_3, int * param_4)
 * body: 15f8:da3a-15f8:da5a
 */

void __stdcall16far FUN_15f8_da3a(undefined2 param_1,undefined4 param_2,long param_3,int *param_4)

{
  if (-1 < param_3) {
    FUN_11b8_0918(CONCAT22((int)param_2,param_1),
                  (undefined2 *)CONCAT22((int)param_3,(undefined2 *)((ulong)param_2 >> 0x10)),
                  (int)((ulong)param_3 >> 0x10),param_4);
  }
  return;
}


