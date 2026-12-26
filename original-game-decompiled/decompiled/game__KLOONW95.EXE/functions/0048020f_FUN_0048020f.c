
/* ==== FUN_0048020f @ 0048020f ==== 
 * signature: undefined4 __stdcall FUN_0048020f(short param_1)
 * body: 0048020f-00480236
 */

undefined4 FUN_0048020f(short param_1)

{
  return CONCAT22((short)((uint)DAT_005349aa >> 0x10),
                  *(undefined2 *)
                   (*(short *)(param_1 * 0x2a + *(int *)(*DAT_005349e6 + 0x4a) + *DAT_005349e6) *
                    0xe + 0x18 + *DAT_005349aa));
}


