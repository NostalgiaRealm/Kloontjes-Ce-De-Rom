
/* ==== FUN_1350_0d58 @ 1350:0d58 ==== 
 * signature: undefined __stdcall16far FUN_1350_0d58(ulong * param_1, byte param_2)
 * body: 1350:0d58-1350:0df4;1350:0df6-1350:0e42;1350:0e44-1350:0ed0;1350:0ed2-1350:0fa0;1350:0fa2-1350:0fbc;1350:0fbe-1350:1024;1350:1026-1350:102c;1350:102e-1350:103c;1350:103e-1350:1086;1350:1088-1350:10fa;1350:10fc-1350:11b4
 */

void __stdcall16far FUN_1350_0d58(ulong *param_1,byte param_2)

{
  undefined4 uVar1;
  undefined2 *puVar2;
  undefined4 uVar3;
  undefined1 uVar4;
  undefined2 *puVar5;
  int iVar6;
  undefined2 uVar7;
  char *pcVar8;
  char *pcVar9;
  undefined2 unaff_SS;
  ulong *puVar10;
  undefined2 uVar11;
  undefined2 uVar12;
  int iVar13;
  undefined2 local_14 [4];
  int local_c;
  int local_a;
  uint local_8;
  uint local_6;
  undefined2 *local_4;
  
  uVar7 = (undefined2)((ulong)*(undefined4 *)&DAT_1628_2b18 >> 0x10);
  iVar6 = (int)*(undefined4 *)&DAT_1628_2b18;
  puVar10 = (ulong *)param_1;
  uVar12 = (undefined2)((ulong)param_1 >> 0x10);
  if ((*(long *)(iVar6 + 0x68) != 0) &&
     (uVar3 = *(undefined4 *)(iVar6 + 0x68), *(long *)((int)uVar3 + 0x1c) != 0)) {
    uVar3 = *(undefined4 *)((int)*(undefined4 *)&DAT_1628_2b18 + 0x68);
    uVar7 = (undefined2)((ulong)uVar3 >> 0x10);
    iVar6 = (int)uVar3;
    if ((*(int *)(iVar6 + 0x1c) != 0x11b6) || (*(int *)(iVar6 + 0x1e) != 0x1350)) {
      puVar2 = (undefined2 *)
               ((int)*(undefined4 *)((int)*(undefined4 *)&DAT_1628_2b18 + 0x68) + 0x1c);
      (*(code *)*puVar2)();
      return;
    }
  }
  if (*(int *)((int)*(undefined4 *)&DAT_1628_0f7e + 10) != 0) {
    FUN_1360_09bc(puVar10,uVar12);
  }
  local_a = -1;
  uVar3 = *(undefined4 *)((int)*param_1 + 2);
  uVar1 = *(undefined4 *)((int)*param_1 + 6);
  local_8 = (uint)(*(int *)((int)*param_1 + 10) == *(int *)&DAT_1628_0f9a);
  if ((local_8 == 0) || (param_2 != 1)) {
LAB_1350_0e1e:
    local_4 = (undefined2 *)0x0;
  }
  else {
    uVar7 = (undefined2)((ulong)*(undefined4 *)&DAT_1628_2b18 >> 0x10);
    iVar6 = (int)*(undefined4 *)&DAT_1628_2b18;
    if ((*(int *)(iVar6 + 0x38) == 0) || (*(int *)(iVar6 + 0x38) == 8)) goto LAB_1350_0e1e;
    local_4 = (undefined2 *)0x1;
  }
  pcVar8 = (char *)0x1070;
  FUN_1070_0568((int)local_4,param_2,(int)uVar3,(int)((ulong)uVar3 >> 0x10),(int)uVar1,
                (int)((ulong)uVar1 >> 0x10));
  if (*(int *)&DAT_1628_11cc == 0) {
    local_c = *(int *)((int)*(undefined4 *)&DAT_1628_0f7e + 0x36);
  }
  else {
    local_c = 0xd;
  }
  if (*(int *)((int)*(undefined4 *)&DAT_1628_2b18 + 0x42) < 0) {
LAB_1350_0e76:
    if (param_2 != 0) goto LAB_1350_108d;
  }
  else {
    uVar7 = (undefined2)((ulong)*(undefined4 *)&DAT_1628_0f7e >> 0x10);
    iVar6 = (int)*(undefined4 *)&DAT_1628_0f7e;
    if (((*(int *)(iVar6 + 0x102) == 0) || (*(int *)(iVar6 + 0xe6) != 0)) ||
       (*(int *)(iVar6 + 0xe8) != 0)) goto LAB_1350_0e76;
  }
  local_6 = (uint)(*(int *)((int)*param_1 + 10) == *(int *)&DAT_1628_0f98);
  if (local_6 != 0) {
    pcVar8 = (char *)s_iTime_1628_100d + 3;
    FUN_1010_05d2((undefined2 *)CONCAT22(unaff_SS,local_14),
                  (undefined2 *)CONCAT22((int)(*param_1 >> 0x10),(undefined2 *)((int)*param_1 + 2)))
    ;
  }
  if (param_2 == 0) {
    if (local_6 == 0) {
      if (local_8 == 0) {
        uVar7 = (undefined2)((ulong)*(undefined4 *)&DAT_1628_0f7e >> 0x10);
        iVar6 = (int)*(undefined4 *)&DAT_1628_0f7e;
        pcVar9 = pcVar8;
        if (*(int *)(iVar6 + 0x38) != local_c) {
          *(int *)(iVar6 + 0x38) = local_c;
          pcVar9 = (char *)0x1778;
          SETROP2(pcVar8,*(undefined2 *)((int)*(undefined4 *)&DAT_1628_0f7e + 0x38));
        }
        uVar7 = (undefined2)((ulong)*(undefined4 *)&DAT_1628_0f7e >> 0x10);
        iVar6 = (int)*(undefined4 *)&DAT_1628_0f7e;
        if (*(int *)(iVar6 + 0x3a) != *(int *)(iVar6 + 0x3e)) {
          *(undefined2 *)(iVar6 + 0x3e) = *(undefined2 *)(iVar6 + 0x3a);
          SETBKMODE(pcVar9,*(undefined2 *)((int)*(undefined4 *)&DAT_1628_0f7e + 0x3e));
        }
        local_4 = FUN_1070_0416(0,0);
        pcVar8 = (char *)0x1778;
        FRAMERGN();
        if (*(int *)&DAT_1628_0f72 != 0) {
          pcVar8 = (char *)&DAT_1628_1080;
          FUN_1080_0886((int)local_4);
        }
      }
      else {
        pcVar8 = (char *)0x1370;
        FUN_1370_0a4e();
      }
    }
    else {
      pcVar8 = (char *)0x1158;
      FUN_1158_02be((int)local_14._0_4_,CONCAT22((int)local_14._4_4_,SUB42(local_14._0_4_,2)),
                    SUB42(local_14._4_4_,2),
                    (undefined4 *)
                    CONCAT22((int)(*param_1 >> 0x10),(undefined4 *)((int)*param_1 + 2)));
    }
    goto LAB_1350_108d;
  }
  if (param_2 == 1) {
    if (local_6 != 0) {
      iVar13 = 0;
      iVar6 = local_c;
LAB_1350_0fad:
      pcVar8 = (char *)&DAT_1628_1088;
      FUN_1088_021e((int)local_14._0_4_,SUB42(local_14._0_4_,2),(int)local_14._4_4_,
                    SUB42(local_14._4_4_,2),iVar13,iVar6);
      goto LAB_1350_108d;
    }
    pcVar8 = (char *)0x1070;
    FUN_1070_0416(1,0);
    if ((*(byte *)((int)*(undefined4 *)&DAT_1628_0f7e + 0x41) & 0x80) == 0) {
      pcVar8 = (char *)0x1060;
      FUN_1060_0950();
    }
    if (local_8 == 0) {
      uVar7 = (undefined2)((ulong)*(undefined4 *)&DAT_1628_0f7e >> 0x10);
      iVar6 = (int)*(undefined4 *)&DAT_1628_0f7e;
      pcVar9 = pcVar8;
      if (*(int *)(iVar6 + 0x38) != local_c) {
        *(int *)(iVar6 + 0x38) = local_c;
        pcVar9 = (char *)0x1778;
        SETROP2(pcVar8,*(undefined2 *)((int)*(undefined4 *)&DAT_1628_0f7e + 0x38));
      }
      pcVar8 = (char *)0x1778;
      PAINTRGN(pcVar9,*(undefined2 *)((int)*param_1 + 10));
      goto LAB_1350_108d;
    }
    uVar7 = 0x74a;
    uVar11 = 0xb8;
  }
  else {
    if (param_2 == 2) {
      local_a = 1;
      goto LAB_1350_108d;
    }
    if (param_2 != 3) {
      if (param_2 == 4) {
        local_a = 2;
      }
      goto LAB_1350_108d;
    }
    if (local_6 != 0) {
      iVar13 = -1;
      iVar6 = 6;
      goto LAB_1350_0fad;
    }
    if (local_8 == 0) {
      uVar7 = (undefined2)((ulong)*(undefined4 *)&DAT_1628_0f7e >> 0x10);
      iVar6 = (int)*(undefined4 *)&DAT_1628_0f7e;
      pcVar9 = pcVar8;
      if (*(int *)(iVar6 + 0x38) != 0xd) {
        *(undefined2 *)(iVar6 + 0x38) = 0xd;
        pcVar9 = (char *)0x1778;
        SETROP2(pcVar8,*(undefined2 *)((int)*(undefined4 *)&DAT_1628_0f7e + 0x38));
      }
      pcVar8 = (char *)0x1778;
      INVERTRGN(pcVar9,*(undefined2 *)((int)*param_1 + 10));
      goto LAB_1350_108d;
    }
    uVar7 = 0x66;
    uVar11 = 0x99;
  }
  FUN_1350_0ce4(CONCAT22(uVar11,uVar7),puVar10,uVar12);
LAB_1350_108d:
  if (local_a != -1) {
    if (local_6 == 0) {
      if (local_8 == 0) {
        uVar7 = (undefined2)((ulong)*(undefined4 *)&DAT_1628_0f7e >> 0x10);
        iVar6 = (int)*(undefined4 *)&DAT_1628_0f7e;
        if (*(int *)(iVar6 + 0x38) != 0xd) {
          *(undefined2 *)(iVar6 + 0x38) = 0xd;
          SETROP2((char)pcVar8,*(undefined2 *)((int)*(undefined4 *)&DAT_1628_0f7e + 0x38));
        }
        puVar5 = FUN_1070_0416(0,local_a);
        FILLRGN(0x1070,(char)puVar5,*(undefined2 *)((int)*param_1 + 10));
        iVar6 = *(int *)&DAT_1628_0f72;
      }
      else {
        local_4 = FUN_1070_0416(0,local_a);
        puVar5 = (undefined2 *)*(int *)&DAT_1628_0f82;
        uVar4 = SELECTOBJECT(0x70,local_4);
        FUN_1578_0237(0x74a,0xb8,0xb,param_1);
        SELECTOBJECT((uint *)&UINT_1628_1578,uVar4);
        iVar6 = *(int *)&DAT_1628_0f72;
      }
      if (iVar6 != 0) {
        FUN_1080_0886((int)puVar5);
      }
    }
    else {
      FUN_1088_021e((int)local_14._0_4_,SUB42(local_14._0_4_,2),(int)local_14._4_4_,
                    SUB42(local_14._4_4_,2),local_a,0xd);
    }
  }
  if (*(int *)&DAT_1628_11cc != 0) {
    FUN_1178_0332(0,*(int *)((int)*(undefined4 *)&DAT_1628_2b18 + 0x38));
  }
  if (*(int *)((int)*(undefined4 *)&DAT_1628_0f7e + 10) != 0) {
    FUN_1360_0a40(puVar10,uVar12);
  }
  uVar7 = (undefined2)((ulong)*(undefined4 *)&DAT_1628_2b18 >> 0x10);
  iVar6 = (int)*(undefined4 *)&DAT_1628_2b18;
  if (((*(long *)(iVar6 + 0x5c) != 0) && (*(long *)(iVar6 + 0x60) == 0)) &&
     (iVar6 = FUN_1308_09d6(), iVar6 != 0)) {
    FUN_1308_0bd4((uint)param_2);
    FUN_1308_097c();
  }
  return;
}


