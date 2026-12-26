
/* ==== FUN_00434f1c @ 00434f1c ==== 
 * signature: int __stdcall FUN_00434f1c(undefined4 param_1)
 * body: 00434f1c-00434f7c
 */

int FUN_00434f1c(int param_1)

{
  int iVar1;
  
  iVar1 = 0;
  if ((((0 < (short)param_1) && ((short)param_1 <= *(short *)(*(int *)*DAT_0052d490 + 8))) &&
      (0xffff < param_1)) &&
     (param_1._2_2_ <=
      *(short *)(*(short *)((short)param_1 * 0x18 + 8 + *(int *)*DAT_0052d490) * 0x168 + 0xe +
                *DAT_0052a134))) {
    iVar1 = FUN_0041708d(param_1);
  }
  if (iVar1 == 0) {
    iVar1 = 0;
  }
  else {
    iVar1 = iVar1 + 0x14;
  }
  return iVar1;
}


