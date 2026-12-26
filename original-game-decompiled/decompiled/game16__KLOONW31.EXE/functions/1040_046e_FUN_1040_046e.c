
/* ==== FUN_1040_046e @ 1040:046e ==== 
 * signature: undefined __stdcall16far FUN_1040_046e(ulong * param_1, int param_2, undefined2 param_3)
 * body: 1040:046e-1040:0496
 */

void __stdcall16far FUN_1040_046e(ulong *param_1,int param_2,undefined2 param_3)

{
  FUN_1040_03c4((ulong *)CONCAT22((int)((ulong)*(undefined4 *)(param_2 + 0x16) >> 0x10),
                                  (ulong *)((int)*(undefined4 *)(param_2 + 0x16) + 2)),param_1,
                (char *)CONCAT22(param_3,(char *)(param_2 + 0x36)));
  return;
}


