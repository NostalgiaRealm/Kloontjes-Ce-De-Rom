
/* ==== FUN_004157f3 @ 004157f3 ==== 
 * signature: undefined __stdcall FUN_004157f3(undefined4 param_1)
 * body: 004157f3-00415894
 */

void FUN_004157f3(int param_1)

{
  short *psVar1;
  short sVar2;
  int iVar3;
  int iVar4;
  
  iVar3 = **(int **)(*(short *)(*(int *)*DAT_0052d490 + 8 + (short)param_1 * 0x18) * 0x168 + -0x14c
                    + *DAT_0052a134);
  if ((0xffff < param_1) && ((int)param_1._2_2_ < *(int *)(iVar3 + 8))) {
    FUN_00420a41(param_1);
    psVar1 = (short *)(iVar3 + 0x1c + param_1._2_2_ * 2);
    sVar2 = *psVar1;
    if (0 < sVar2) {
      *psVar1 = 0;
      iVar4 = sVar2 * 0x40 +
              *(int *)(*(short *)(*(int *)*DAT_0052d490 + 8 + (short)param_1 * 0x18) * 0x168 +
                       -0x154 + *DAT_0052a134);
      *(undefined1 *)(iVar4 + 0xe) = 0;
      *(undefined2 *)(iVar4 + 8) = *(undefined2 *)(iVar3 + 0x18);
      *(short *)(iVar3 + 0x18) = sVar2;
      FUN_00416f81((short)param_1);
    }
  }
  return;
}


