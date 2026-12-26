
/* ==== FUN_00437631 @ 00437631 ==== 
 * signature: undefined __stdcall FUN_00437631(short param_1, short param_2, short param_3)
 * body: 00437631-00437739
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_00437631(short param_1,short param_2,short param_3)

{
  short *psVar1;
  short sVar2;
  ushort uVar3;
  uint uVar4;
  short sVar5;
  
  FUN_00502f6f((undefined4 *)&DAT_0052d59e);
  FUN_00502f6f((undefined4 *)&DAT_0052d59a);
  _DAT_0052d59e = FUN_00503027(*(uint **)(DAT_0052d490 + 0x30),1);
  if (DAT_0052b3c4 != 0) {
    _DAT_0052d59e = (undefined4 *)0x0;
  }
  _DAT_0052d59a = FUN_00503027(*(uint **)(DAT_0052d490 + 0x34),1);
  if (DAT_0052b3c4 != 0) {
    _DAT_0052d59a = (undefined4 *)0x0;
  }
  _DAT_0052d598 = *(undefined2 *)(DAT_0052d490 + 0x2e);
  if (param_2 != 0) {
    FUN_00437530(param_1,param_1 + param_2 + -1);
  }
  uVar4 = FUN_0043722f(param_1);
  if ((short)uVar4 <= *(short *)(DAT_0052d490 + 0x2e)) {
    do {
      psVar1 = (short *)(**(int **)(DAT_0052d490 + 0x30) + -4 + (short)uVar4 * 4);
      sVar2 = *psVar1;
      sVar5 = sVar2;
      if (((0 < param_2) && (param_1 < sVar2)) &&
         (sVar5 = param_1, (int)param_2 + (int)param_1 < (int)sVar2)) {
        sVar5 = sVar2 - param_2;
      }
      if ((0 < param_3) && (param_1 <= sVar5)) {
        sVar5 = sVar5 + param_3;
      }
      uVar3 = (short)uVar4 + 1;
      uVar4 = (uint)uVar3;
      *psVar1 = sVar5;
    } while ((short)uVar3 <= *(short *)(DAT_0052d490 + 0x2e));
  }
  return;
}


