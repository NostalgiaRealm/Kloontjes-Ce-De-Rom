
/* ==== FUN_0041708d @ 0041708d ==== 
 * signature: int __stdcall FUN_0041708d(undefined4 param_1)
 * body: 0041708d-004170fb
 */

int FUN_0041708d(int param_1)

{
  int iVar1;
  int iVar2;
  
  if ((((param_1._2_2_ != 0) && (0 < (short)param_1)) &&
      ((short)param_1 <= *(short *)(*(int *)*DAT_0052d490 + 8))) && (0xffff < param_1)) {
    iVar1 = *(int *)*DAT_0052d490 + (short)param_1 * 0x18;
    iVar2 = *(short *)(iVar1 + 8) * 0x168 + *DAT_0052a134;
    if ((param_1._2_2_ <= *(short *)(iVar2 + 0xe)) && (iVar1 != 4)) {
      return *(short *)(**(int **)(iVar2 + -0x14c) + 0x1c + param_1._2_2_ * 2) * 0x40 +
             *(int *)(iVar2 + -0x154);
    }
  }
  return 0;
}


