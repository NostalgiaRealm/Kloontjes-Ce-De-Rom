
/* ==== FUN_15d0_86c4 @ 15d0:86c4 ==== 
 * signature: undefined __stdcall16far FUN_15d0_86c4(int param_1, int param_2, long param_3)
 * body: 15d0:86c4-15d0:8710;15d0:8712-15d0:87d4;15d0:87d6-15d0:8832
 */

/* WARNING: Removing unreachable block (ram,0x15d087b4) */
/* WARNING: Removing unreachable block (ram,0x15d087d1) */

void __stdcall16far FUN_15d0_86c4(int param_1,int param_2,long param_3)

{
  undefined4 uVar1;
  undefined4 *puVar2;
  int *piVar3;
  undefined4 *puVar4;
  int *piVar5;
  bool bVar6;
  undefined2 uVar7;
  undefined4 *puVar8;
  undefined2 uVar9;
  int iVar10;
  int iVar11;
  int iVar12;
  undefined2 extraout_DX;
  undefined2 uVar13;
  undefined2 extraout_DX_00;
  undefined4 *puVar14;
  int *piVar15;
  int *piVar16;
  int local_10;
  undefined2 uStack_e;
  
  if (-1 < param_3) {
    piVar16 = FUN_15d0_f76c(3);
    iVar12 = (int)((ulong)piVar16 >> 0x10);
    piVar5 = (int *)piVar16;
    iVar11 = iVar12;
    uVar7 = FUN_1010_03a0();
    if (((*(char *)0x7858 == '\0') || (param_3 != 0)) || (*(char *)0x4612 != '\0')) {
      bVar6 = false;
    }
    else {
      bVar6 = true;
    }
    FUN_15d0_93d2();
    if (bVar6) {
      FUN_15d0_9048();
    }
    uVar1 = *(undefined4 *)0x4660;
    uVar13 = *(undefined2 *)0x4662;
    local_10 = (int)uVar1;
    if (iVar12 != 0 || piVar5 != (int *)0x0) {
      puVar8 = (undefined4 *)(local_10 + 0x1f38);
      piVar15 = piVar5;
      for (iVar10 = 0x3e4; iVar10 != 0; iVar10 = iVar10 + -1) {
        piVar3 = piVar15;
        piVar15 = piVar15 + 2;
        puVar2 = puVar8;
        puVar8 = puVar8 + 1;
        *(undefined4 *)piVar3 = *puVar2;
      }
    }
    uStack_e = (undefined2)((ulong)uVar1 >> 0x10);
    puVar8 = (undefined4 *)(local_10 + 0xfa8);
    puVar14 = (undefined4 *)(local_10 + 0x1f38);
    for (iVar10 = 0x3e4; iVar10 != 0; iVar10 = iVar10 + -1) {
      puVar4 = puVar14;
      puVar14 = puVar14 + 1;
      puVar2 = puVar8;
      puVar8 = puVar8 + 1;
      *puVar4 = *puVar2;
    }
    if (((param_2 == -1) && (param_1 == -2)) ||
       ((uVar13 = uStack_e, param_2 == -1 && (param_1 == -2)))) {
      FUN_1108_0038(-param_2);
      uVar13 = extraout_DX;
    }
    do {
      if (((0 < param_3) &&
          (uVar9 = FUN_1010_03a0(),
          (ulong)(param_3 + CONCAT22(iVar11,uVar7)) <= CONCAT22(uVar13,uVar9))) || (param_2 != 0))
      break;
      FUN_1020_1828('\x01',0,'\x01');
      uVar13 = extraout_DX_00;
      iVar10 = FUN_1180_005e();
    } while (iVar10 == 0);
    if (piVar16 != (int *)0x0) {
      puVar8 = (undefined4 *)(local_10 + 0x1f38);
      piVar15 = piVar5;
      for (iVar11 = 0x3e4; iVar11 != 0; iVar11 = iVar11 + -1) {
        puVar2 = puVar8;
        puVar8 = puVar8 + 1;
        piVar16 = piVar15;
        piVar15 = piVar15 + 2;
        *puVar2 = *(undefined4 *)piVar16;
      }
    }
    FUN_15d0_f7da((int)piVar5,iVar12,3);
    if ((param_3 == 0) && (FUN_15d0_93f8(), bVar6)) {
      FUN_15d0_901c();
    }
  }
  return;
}


