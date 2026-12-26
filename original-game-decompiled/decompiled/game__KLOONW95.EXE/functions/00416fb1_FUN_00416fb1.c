
/* ==== FUN_00416fb1 @ 00416fb1 ==== 
 * signature: undefined4 __stdcall FUN_00416fb1(short param_1)
 * body: 00416fb1-00416fdf
 */

undefined4 FUN_00416fb1(short param_1)

{
  return CONCAT31((int3)((uint)DAT_0052a134 >> 8),
                  '\x01' - (*(char *)(*(short *)(param_1 * 0x18 + 8 + *(int *)*DAT_0052d490) * 0x168
                                      + 0x13 + *DAT_0052a134) == '\0'));
}


