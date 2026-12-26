
/* ==== FUN_15c0_af34 @ 15c0:af34 ==== 
 * signature: long __stdcall16far FUN_15c0_af34(byte * param_1, undefined4 * param_2)
 * body: 15c0:af34-15c0:b0cd
 */

long __stdcall16far FUN_15c0_af34(byte *param_1,undefined4 *param_2)

{
  undefined2 *puVar1;
  undefined4 *puVar2;
  uint *puVar3;
  int *piVar4;
  undefined4 *puVar5;
  byte *pbVar6;
  int iVar7;
  undefined2 uVar8;
  undefined2 uVar9;
  long lVar10;
  undefined4 *puVar11;
  undefined4 uVar12;
  undefined4 *puVar13;
  undefined4 *puVar14;
  
  uVar8 = (undefined2)((ulong)param_1 >> 0x10);
  pbVar6 = (byte *)param_1;
  lVar10 = FUN_15c0_ae74((int)*(undefined4 *)(pbVar6 + 0x12),
                         (int)((ulong)*(undefined4 *)(pbVar6 + 0x12) >> 0x10));
  if (lVar10 != 0) {
    return lVar10;
  }
  if ((*param_1 & 1) != 0) {
    return 0;
  }
  lVar10 = -1;
  puVar2 = (undefined4 *)*(undefined4 *)((int)*param_2 + 0x44);
  puVar1 = *(undefined2 **)(pbVar6 + 0x12);
  uVar8 = *(undefined2 *)(pbVar6 + 0x14);
  puVar14 = (undefined4 *)puVar2;
  puVar11 = (undefined4 *)FUN_1578_1b69(puVar14,(int)((ulong)puVar2 >> 0x10));
  puVar5 = (undefined4 *)((ulong)puVar11 >> 0x10);
  puVar13 = (undefined4 *)puVar11;
  if (puVar5 == (undefined4 *)0x0 && puVar13 == (undefined4 *)0x0) {
    return -1;
  }
  if (*(long *)((int)*param_2 + 0x48) == 0) {
    piVar4 = (int *)GLOBALALLOC((uint *)&UINT_1628_1578,(int)*(undefined4 *)(puVar1 + 10),
                                (int)((ulong)*(undefined4 *)(puVar1 + 10) >> 0x10));
  }
  else {
    uVar12 = GLOBALSIZE((uint *)&UINT_1628_1578,*(undefined2 *)((int)*param_2 + 0x48));
    if ((puVar1[10] == (int)uVar12) && (puVar1[0xb] == (int)((ulong)uVar12 >> 0x10))) {
      piVar4 = (int *)*(undefined2 *)((int)*param_2 + 0x48);
      goto LAB_15c0_b018;
    }
    GLOBALUNLOCK(0x1778,*(undefined2 *)((int)*param_2 + 0x48));
    piVar4 = (int *)GLOBALREALLOC(0x1778,2,(int)*(undefined4 *)(puVar1 + 10),
                                  (int)((ulong)*(undefined4 *)(puVar1 + 10) >> 0x10));
  }
  *(undefined1 *)((int)*param_2 + 0x4e) = 2;
LAB_15c0_b018:
  if (piVar4 != (int *)0x0) {
    uVar9 = (undefined2)((ulong)*param_2 >> 0x10);
    iVar7 = (int)*param_2;
    *(undefined2 *)(iVar7 + 0x48) = piVar4;
    *(undefined2 *)(iVar7 + 0x4a) = 0;
    FUN_1120_0a98(0x28,(undefined2 *)*puVar11,(undefined2 *)CONCAT22(uVar8,puVar1));
    *(undefined4 *)*puVar11 = 0x28;
    iVar7 = FUN_15d0_78de((undefined2 *)CONCAT22(uVar8,puVar1));
    FUN_1120_0a98((long)(iVar7 << 2),
                  (undefined2 *)
                  CONCAT22((int)((ulong)*puVar11 >> 0x10),(undefined2 *)((int)*puVar11 + 0x28)),
                  (undefined2 *)CONCAT22(uVar8,puVar1 + 0x14));
    uVar12 = GLOBALLOCK((undefined2 *)&DAT_1628_1120);
    FUN_1578_1bd4((int)uVar12,(int)((ulong)uVar12 >> 0x10),(int *)CONCAT22(puVar13,piVar4),puVar5,
                  puVar14);
    if (*(int *)((int)*puVar2 + 0x20) < 9) {
      puVar3 = (uint *)*(undefined4 *)((int)*puVar2 + 0x2a);
      FUN_1578_1a1c((uint *)puVar3,(int)((ulong)puVar3 >> 0x10),(int)*puVar11,
                    (int)((ulong)*puVar11 >> 0x10));
    }
    lVar10 = 0;
  }
  return lVar10;
}


