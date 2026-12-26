
/* ==== FUN_00499425 @ 00499425 ==== 
 * signature: undefined2 __stdcall FUN_00499425(short param_1)
 * body: 00499425-004994a7
 */

undefined2 FUN_00499425(short param_1)

{
  short sVar1;
  short sVar2;
  undefined2 uVar3;
  int iVar4;
  
  uVar3 = 1;
  if (*(short *)(DAT_0052d490 + 0x2e) != 0) {
    iVar4 = FUN_0043722f(*(short *)(DAT_0052e60a + 0x5f1a));
    sVar1 = *(short *)(DAT_0052d490 + 0x2e);
    sVar2 = (short)iVar4;
    if ((sVar1 < sVar2) ||
       (*(short *)(**(int **)(DAT_0052d490 + 0x30) + -4 + sVar2 * 4) !=
        *(short *)(DAT_0052e60a + 0x5f1a))) {
      sVar2 = sVar2 + -1;
    }
    sVar2 = param_1 + sVar2;
    if (sVar2 < 1) {
      sVar2 = 1;
    }
    if (sVar1 < sVar2) {
      sVar2 = sVar1;
    }
    uVar3 = *(undefined2 *)(**(int **)(DAT_0052d490 + 0x30) + -4 + sVar2 * 4);
  }
  return uVar3;
}


