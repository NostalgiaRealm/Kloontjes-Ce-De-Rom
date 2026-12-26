
/* ==== FUN_15d0_8a9c @ 15d0:8a9c ==== 
 * signature: undefined2 __stdcall16far FUN_15d0_8a9c(undefined2 param_1, undefined2 param_2, undefined4 param_3, int param_4, long param_5, int * param_6, char * param_7, char param_8, ulong param_9)
 * body: 15d0:8a9c-15d0:8b44;15d0:8b46-15d0:8b60;15d0:8b62-15d0:8c26;15d0:8c28-15d0:8e12
 */

undefined2 __stdcall16far
FUN_15d0_8a9c(undefined2 param_1,undefined2 param_2,undefined4 param_3,int param_4,long param_5,
             int *param_6,char *param_7,char param_8,ulong param_9)

{
  undefined4 *puVar1;
  undefined4 *puVar2;
  undefined4 uVar3;
  char cVar4;
  undefined2 uVar5;
  uint uVar6;
  undefined4 *puVar7;
  int iVar8;
  int iVar9;
  uint *puVar10;
  undefined2 in_DX;
  int iVar11;
  undefined4 *puVar12;
  undefined2 unaff_SS;
  bool bVar13;
  ulong uVar14;
  undefined1 uVar15;
  undefined1 uVar16;
  char *pcVar17;
  char cVar18;
  undefined1 uVar19;
  undefined1 uVar20;
  undefined4 local_b0 [20];
  long local_60;
  int local_c;
  int local_a;
  undefined1 local_8;
  char cStack_7;
  uint *puStack_6;
  undefined2 local_4;
  
  local_a = -1;
  bVar13 = false;
  local_c = 0;
  uVar15 = (undefined1)unaff_SS;
  uVar16 = (undefined1)((uint)unaff_SS >> 8);
  if (((param_9 & 0x8000) == 0) || ((param_9 & 0x80000000) == 0)) {
    uVar5 = FUN_1040_09ec((uint *)CONCAT13(uVar16,CONCAT12(uVar15,&local_a)),param_9);
    bVar13 = (char)uVar5 == '\0';
  }
  if (!bVar13) {
    uVar6 = FUN_1610_46ae(local_b0,unaff_SS,param_9);
    bVar13 = (char)uVar6 == '\0';
  }
  if (bVar13) {
    FUN_15d0_8834();
    FUN_1608_6fbe((int)*(undefined4 *)0x7864,(uint *)((ulong)*(undefined4 *)0x7864 >> 0x10));
    uVar5 = 0x7850;
    puStack_6 = (uint *)&UINT_1628_1620;
    uVar6 = FUN_1010_04a8((uint *)&DAT_1620_785c);
    if ((char)uVar6 == '\0') {
      uVar5 = 0x785c;
      puStack_6 = (uint *)&UINT_1628_1620;
    }
    FUN_1020_1828('\x01',2,'\0');
    uVar6 = FUN_1040_046e((ulong *)CONCAT13((char)((uint)puStack_6 >> 8),
                                            CONCAT12((char)puStack_6,uVar5)),0x784e,
                          (uint *)&UINT_1628_1620);
    local_4._1_1_ = 1;
    goto LAB_15d0_8df8;
  }
  if (param_8 == '\0') {
LAB_15d0_8b62:
    if (*param_7 != '\0') {
      if (param_6 == (int *)0x0) {
        *param_7 = '\0';
      }
      else {
        puVar7 = (undefined4 *)FUN_1018_03bc();
        local_4._0_1_ = (undefined1)in_DX;
        local_4._1_1_ = (undefined1)((uint)in_DX >> 8);
        FUN_1198_069c(0,(ulong *)0x0,(int *)param_6,(int)((ulong)param_6 >> 0x10));
        if (-1 < *(int *)0x4632) {
          FUN_1058_07ee();
        }
        uVar5 = (undefined2)((ulong)*puVar7 >> 0x10);
        iVar11 = (int)*puVar7;
        uVar3 = *(undefined4 *)*(undefined4 *)(iVar11 + 0x16);
        **(undefined4 **)*(undefined4 *)(iVar11 + 6) =
             **(undefined4 **)*(undefined4 *)((int)uVar3 + 0x2a);
        *(undefined4 *)0x4628 = param_6;
        FUN_1178_0d58();
      }
    }
    local_8 = 0x50;
    cStack_7 = 'x';
    puStack_6 = (uint *)&UINT_1628_1620;
    cVar18 = '\0';
    cVar4 = FUN_1610_420a(local_b0,unaff_SS,param_9);
    iVar11 = (-(uint)(cVar4 == '\0') & 1) + 1;
    FUN_1020_1828('\x01',iVar11,cVar18);
    if (iVar11 == 2) {
      uVar6 = FUN_1010_04a8((uint *)&DAT_1620_785c);
      if ((char)uVar6 == '\0') {
        local_8 = 0x5c;
        cStack_7 = 'x';
        puStack_6 = (uint *)&UINT_1628_1620;
      }
      else {
        FUN_1020_1828('\x01',1,'\0');
      }
    }
    FUN_15d0_8834();
    FUN_1608_6fbe((int)*(undefined4 *)0x7864,(uint *)((ulong)*(undefined4 *)0x7864 >> 0x10));
    iVar11 = 0;
    if ((param_8 != '\0') && (iVar11 = 0, param_4 != 5)) {
      iVar11 = param_4;
    }
    local_4 = iVar11;
    iVar8 = FUN_1610_47e6(param_5,(undefined4 *)param_6,iVar11,(int *)CONCAT11(cStack_7,local_8),
                          puStack_6,CONCAT13(uVar16,CONCAT12(uVar15,local_b0)));
    if (iVar8 == 0) {
      FUN_1040_046e((ulong *)CONCAT13((char)((uint)puStack_6 >> 8),
                                      CONCAT12((char)puStack_6,CONCAT11(cStack_7,local_8))),0x784e,
                    (uint *)&UINT_1628_1620);
    }
    else {
      if (*(long *)0x782e == 0) {
        if (*(int *)((int)DAT_1628_2592 + 0x7f2) == 0xff) {
          pcVar17 = (char *)0x196a;
        }
        else {
          pcVar17 = (char *)s__CMgrTerminate_1628_196e + 4;
        }
        FUN_1080_0d30((byte *)CONCAT13(0x16,CONCAT12(0x20,pcVar17)));
      }
      puStack_6 = (uint *)0xfa;
      local_4._0_1_ = 0;
      local_4._1_1_ = 0;
      iVar8 = local_c;
      do {
        cVar4 = FUN_15d0_425c();
        if ((cVar4 == '\0') &&
           (CONCAT13(local_4._1_1_,CONCAT12((undefined1)local_4,puStack_6)) < local_60)) {
          iVar9 = FUN_1180_005e();
          if (iVar9 != 0) break;
          puVar10 = (uint *)(local_60 + 0xfa);
          puStack_6 = (uint *)puVar10;
          local_4._0_1_ = (undefined1)((ulong)puVar10 >> 0x10);
          local_4._1_1_ = (undefined1)((ulong)puVar10 >> 0x18);
        }
        iVar9 = FUN_1610_4af8(CONCAT13(uVar16,CONCAT12(uVar15,local_b0)));
        if ((iVar9 == 1) || (DAT_1628_0cea != 0)) {
          cStack_7 = '\x01';
        }
        else {
          cStack_7 = '\0';
        }
        iVar9 = *(int *)((int)param_3 + 0x5f1a) + -1;
        iVar8 = iVar8 + 1;
        FUN_15f8_f424(CONCAT13((char)((uint)iVar9 >> 8),CONCAT12((char)iVar9,iVar8)));
        DAT_1628_258a = DAT_1628_258a + 2;
        FUN_15d0_8834();
      } while (cStack_7 == '\0');
      if (*(long *)0x782e == 0) {
        FUN_1080_0d30((byte *)0x16201972);
      }
      FUN_1610_4c50((int)local_b0,unaff_SS);
      if (DAT_1628_0cea != 0) {
        DAT_1628_258a = DAT_1628_258a + 2;
        FUN_15d0_8834();
      }
      if ((param_8 != '\0') && (param_4 != 5)) {
        FUN_10f0_0f0a(0x77f0,(uint *)&UINT_1628_1620);
      }
      if (*(char *)((int)param_3 + 0x5f31) == '\0') {
        cVar4 = FUN_15d0_425c();
        if (cVar4 == '\0') goto LAB_15d0_8de9;
      }
      FUN_1020_043a(param_3);
      uVar15 = 0x20;
      uVar16 = 0x10;
      uVar5 = 0x8db6;
      iVar8 = (int)param_3;
      FUN_1020_04b2(param_3);
      uVar19 = 0x29;
      uVar20 = 0;
      puVar7 = (undefined4 *)((int)param_3 + 0x54ca);
      puVar12 = (undefined4 *)&stack0xff3a;
      for (iVar9 = 4; iVar9 != 0; iVar9 = iVar9 + -1) {
        puVar2 = puVar12;
        puVar12 = puVar12 + 1;
        puVar1 = puVar7;
        puVar7 = puVar7 + 1;
        *puVar2 = *puVar1;
      }
      FUN_1018_06fa(param_3,&DAT_1620_7958,param_5,(long)param_6,CONCAT22(uVar5,iVar11),
                    CONCAT22(iVar8,CONCAT11(uVar16,uVar15)),CONCAT11(uVar20,uVar19));
    }
LAB_15d0_8de9:
    local_4._1_1_ = 1;
  }
  else {
    bVar13 = FUN_1610_469a(CONCAT13(uVar16,CONCAT12(uVar15,local_b0)));
    if (bVar13) goto LAB_15d0_8b62;
    local_4._1_1_ = 0;
  }
  uVar6 = FUN_1610_4764(local_b0,unaff_SS);
LAB_15d0_8df8:
  uVar14 = (ulong)uVar6;
  if (local_a != -1) {
    uVar14 = FUN_1040_0814(local_a,param_9);
    uVar14 = uVar14 & 0xffff;
  }
  return (int)CONCAT31((int3)(uVar14 >> 8),local_4._1_1_);
}


