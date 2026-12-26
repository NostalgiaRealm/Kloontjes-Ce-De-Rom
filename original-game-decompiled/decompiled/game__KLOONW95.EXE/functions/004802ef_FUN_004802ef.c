
/* ==== FUN_004802ef @ 004802ef ==== 
 * signature: undefined __stdcall FUN_004802ef(undefined2 param_1, undefined1 param_2)
 * body: 004802ef-004804f5
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_004802ef(undefined2 param_1,undefined1 param_2)

{
  undefined4 uVar1;
  short sVar2;
  char cVar3;
  uint uVar4;
  int iVar5;
  undefined4 uVar6;
  undefined4 *puVar7;
  int iVar8;
  int iVar9;
  short sVar10;
  short sVar11;
  undefined4 *puVar12;
  
  if (DAT_005349bc != *(short *)(*DAT_00534a28 + 0x14)) {
    FUN_00482bfe(*(short *)(*DAT_00534a28 + 0x14));
  }
  iVar9 = DAT_0053497a;
  uVar4 = DAT_00534982 & 0x80000000;
  sVar2 = (short)DAT_00534982;
  iVar5 = DAT_0053497a + (short)DAT_00534982 * -8;
  iVar8 = DAT_00534a2c * 0x2a + *(int *)(*DAT_00534a28 + 0x4a) + *DAT_00534a28;
  sVar10 = *(short *)(iVar8 + 0x12);
  uVar1 = *(undefined4 *)(iVar8 + 8);
  sVar11 = *(short *)(iVar8 + 0xc) - (short)DAT_00534982;
  if (0 < sVar11) {
    iVar8 = sVar11 * 8;
    cVar3 = '\x01';
    if (DAT_00534976 <= iVar8 + DAT_0053497a) {
      uVar6 = FUN_0048226d(iVar8);
      cVar3 = (char)uVar6;
    }
    if (cVar3 == '\0') {
      return;
    }
    DAT_0053497a = DAT_0053497a + iVar8;
    puVar7 = (undefined4 *)(*DAT_00534972 + iVar9);
    if (0 < sVar11) {
      do {
        sVar11 = sVar11 + -1;
        *puVar7 = 2;
        puVar7[1] = 0;
        puVar7 = puVar7 + 2;
      } while (sVar11 != 0);
    }
  }
  iVar8 = DAT_0053497a;
  iVar9 = sVar10 * 8;
  cVar3 = '\x01';
  if (DAT_00534976 <= iVar9 + DAT_0053497a + 0x26) {
    uVar6 = FUN_0048226d(iVar9 + 0x26);
    cVar3 = (char)uVar6;
  }
  if (cVar3 != '\0') {
    DAT_0053497a = DAT_0053497a + iVar9;
    puVar7 = (undefined4 *)(*DAT_00534972 + iVar8);
    DAT_005349d6 = DAT_0053497a;
    for (; DAT_0053497a = DAT_005349d6, 0 < sVar10; sVar10 = sVar10 + -1) {
      *puVar7 = 2;
      puVar7[1] = 0;
      puVar7 = puVar7 + 2;
      DAT_005349d6 = DAT_0053497a;
    }
    DAT_005349f4 = param_1;
    DAT_005349fb = param_2;
    puVar7 = &DAT_005349d6;
    puVar12 = (undefined4 *)(*DAT_00534972 + DAT_005349d6);
    for (iVar9 = 9; iVar9 != 0; iVar9 = iVar9 + -1) {
      *puVar12 = *puVar7;
      puVar7 = puVar7 + 1;
      puVar12 = puVar12 + 1;
    }
    *(undefined2 *)puVar12 = *(undefined2 *)puVar7;
    DAT_0053497a = DAT_0053497a + 0x26;
    *(int *)(*DAT_00534a28 + 4) = *(int *)(*DAT_00534a28 + 4) + 1;
    DAT_005349de = iVar8;
    DAT_005349e6 = DAT_00534a28;
    DAT_005349ea = DAT_00534a2c;
    DAT_005349ec = DAT_005349bc;
    DAT_005349f0 = DAT_00534a30;
    _DAT_005349f6 = *(undefined4 *)(*DAT_00534a28 + 0x26);
    DAT_005349ee = sVar2;
    _DAT_005349da = iVar5;
    DAT_005349e2 = uVar1;
    DAT_005349fa = '\x01' - (uVar4 == 0);
  }
  return;
}


