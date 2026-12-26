
/* ==== FUN_1308_0980 @ 1308:0980 ==== 
 * signature: undefined __stdcall16far FUN_1308_0980(undefined4 * param_1)
 * body: 1308:0980-1308:09d5
 */

void __stdcall16far FUN_1308_0980(undefined4 *param_1)

{
  if (*(int *)*param_1 == 2) {
    FUN_1308_0630(0x10);
    FUN_1308_0782((undefined2 *)*param_1,2);
    FUN_1308_074a((undefined2 *)
                  CONCAT22((int)((ulong)*param_1 >> 0x10),(undefined2 *)((int)*param_1 + 0x14)),8);
    FUN_1308_0782((undefined2 *)
                  CONCAT22((int)((ulong)*param_1 >> 0x10),(undefined2 *)((int)*param_1 + 0x1e)),6);
    FUN_1308_06c6();
  }
  return;
}


