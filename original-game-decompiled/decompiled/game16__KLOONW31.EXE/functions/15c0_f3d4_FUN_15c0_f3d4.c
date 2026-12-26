
/* ==== FUN_15c0_f3d4 @ 15c0:f3d4 ==== 
 * signature: undefined __stdcall16far FUN_15c0_f3d4(undefined2 param_1, undefined4 param_2, undefined4 param_3, long * param_4)
 * body: 15c0:f3d4-15c0:f3ff
 */

void __stdcall16far
FUN_15c0_f3d4(undefined2 param_1,undefined4 param_2,undefined4 param_3,long *param_4)

{
  if (*param_4 == 0) {
    return;
  }
  FUN_11a8_0000(CONCAT22((int)param_2,param_1),
                (undefined2 *)CONCAT22((int)param_3,(undefined2 *)((ulong)param_2 >> 0x10)),
                (int)((ulong)param_3 >> 0x10),(undefined4 *)*param_4);
  return;
}


