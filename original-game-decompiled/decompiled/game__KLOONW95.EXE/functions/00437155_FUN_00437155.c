
/* ==== FUN_00437155 @ 00437155 ==== 
 * signature: uint __stdcall FUN_00437155(short param_1)
 * body: 00437155-0043722e
 */

uint FUN_00437155(short param_1)

{
  short sVar1;
  int iVar2;
  uint *puVar3;
  undefined4 *puVar4;
  short sVar5;
  
  iVar2 = FUN_0043722f(param_1);
  sVar1 = (short)iVar2;
  sVar5 = *(short *)(DAT_0052d490 + 0x2e);
  if ((sVar5 < sVar1) ||
     (iVar2 = **(int **)(DAT_0052d490 + 0x30), *(short *)(iVar2 + -4 + sVar1 * 4) != param_1)) {
    *(short *)(DAT_0052d490 + 0x2e) = sVar5 + 1;
    puVar3 = FUN_0050386e(*(uint **)(DAT_0052d490 + 0x30),*(short *)(DAT_0052d490 + 0x2e) * 4 + 4);
    if (DAT_0052b3c4 != 0) {
      return CONCAT22((short)((uint)puVar3 >> 0x10),0xffff);
    }
    DAT_0052b3c4 = 0;
    for (sVar5 = *(short *)(DAT_0052d490 + 0x2e); sVar1 <= sVar5; sVar5 = sVar5 + -1) {
      puVar4 = (undefined4 *)(sVar5 * 4 + **(int **)(DAT_0052d490 + 0x30));
      *puVar4 = puVar4[-1];
    }
    *(short *)(**(int **)(DAT_0052d490 + 0x30) + -4 + sVar1 * 4) = param_1;
    iVar2 = **(int **)(DAT_0052d490 + 0x30) + sVar1 * 4;
    *(undefined2 *)(iVar2 + -2) = *(undefined2 *)(iVar2 + 2);
    iVar2 = FUN_0043700c();
  }
  return CONCAT22((short)((uint)iVar2 >> 0x10),sVar1);
}


