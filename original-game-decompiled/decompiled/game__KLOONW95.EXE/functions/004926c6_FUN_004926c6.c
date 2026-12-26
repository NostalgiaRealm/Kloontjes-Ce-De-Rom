
/* ==== FUN_004926c6 @ 004926c6 ==== 
 * signature: int __stdcall FUN_004926c6(short param_1)
 * body: 004926c6-00492709
 */

int FUN_004926c6(short param_1)

{
  if (param_1 == 0) {
    param_1 = *(short *)((int)DAT_0052d490 + 6);
  }
  FUN_00415ab7(param_1);
  return (int)*(short *)(*(short *)(param_1 * 0x18 + 8 + *(int *)*DAT_0052d490) * 0x168 + 0xe +
                        *DAT_0052a134);
}


