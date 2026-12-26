
/* ==== FUN_1148_0386 @ 1148:0386 ==== 
 * signature: undefined __stdcall16far FUN_1148_0386(ulong * param_1, int param_2, char param_3, uint param_4)
 * body: 1148:0386-1148:03b0;1148:03b2-1148:03dc;1148:03de-1148:0413;1148:0466-1148:054a;1148:054c-1148:05d0;1148:05d2-1148:06d8;1148:06da-1148:06ee;1148:06f0-1148:07d6;1148:07d8-1148:0832;1148:0834-1148:086e;1148:0870-1148:090c;1148:090e-1148:091a;1148:091c-1148:094a;1148:094c-1148:0aa8;1148:0aaa-1148:0ae0;1148:0ae2-1148:0be6;1148:0be8-1148:0c1e;1148:0c20-1148:0c3e;1148:0c40-1148:0c54;1148:0c56-1148:0cce;1148:0cd0-1148:0d26;1148:0d28-1148:0da8;1148:0daa-1148:0e0a;1148:0e0c-1148:0e34;1148:0e36-1148:0f32;1148:0f34-1148:1006;1148:1008-1148:10a2;1148:10a4-1148:117a;1148:117c-1148:1222;1148:1224-1148:1262;1148:1264-1148:12a8;1148:12aa-1148:12e6;1148:12e8-1148:1316;1148:1318-1148:1386;1148:1388-1148:14ec;1148:14ee-1148:152c;1148:152e-1148:1593
 */

void __stdcall16far FUN_1148_0386(ulong *param_1,int param_2,char param_3,uint param_4)

{
  uint *puVar1;
  long *plVar2;
  long *plVar3;
  int *piVar4;
  int *piVar5;
  char cVar6;
  bool bVar7;
  int *piVar8;
  undefined4 *puVar9;
  uint uVar10;
  byte bVar11;
  uint uVar12;
  uint uVar13;
  long *plVar14;
  long *plVar15;
  int iVar16;
  int iVar17;
  undefined2 uVar18;
  undefined2 uVar19;
  undefined2 unaff_SS;
  long lVar20;
  undefined4 local_50;
  int local_4c [17];
  long local_2a [4];
  undefined4 local_1a;
  undefined4 local_16;
  uint local_12;
  uint local_10;
  undefined2 local_e;
  int iStack_c;
  int *piStack_a;
  undefined1 uStack_8;
  char cStack_7;
  int *piStack_6;
  undefined1 uStack_4;
  char cStack_3;
  
  cVar6 = FUN_15f8_bfaa('\0',(int *)CONCAT22(unaff_SS,&param_4));
  uVar19 = DAT_1628_1dd4;
  if (cVar6 == '\0') {
    if (param_3 != '\0') {
      return;
    }
    *param_1 = 0;
    return;
  }
  local_50 = (int *)CONCAT22(DAT_1628_1dd4,(int *)0x4660);
  piVar4 = (int *)*(undefined4 *)0x4660;
  iVar17 = (int)((ulong)piVar4 >> 0x10);
  piStack_a = (int *)piVar4;
  uStack_8 = (undefined1)((ulong)piVar4 >> 0x10);
  cStack_7 = (char)((ulong)piVar4 >> 0x18);
  if (*(char *)((int)piStack_a + 0x5f2b) == '\0') {
    iVar16 = param_4 * 0xc + 0xc;
  }
  else {
    iVar16 = param_4 * 0xc + 0x7d4;
  }
  piVar8 = piStack_a + iVar16;
  uStack_4 = uStack_8;
  cStack_3 = cStack_7;
  if (param_3 != '\0') {
    FUN_15d0_df70(param_2,param_4,(int)piStack_a,iVar17);
  }
  piVar5 = piStack_a;
  switch(param_2) {
  case 1:
    if (param_3 != '\0') {
      FUN_15f8_c0fc(param_4);
      if ((((char)*param_1 != '\0') && ((char)*param_1 != '\x10')) && ((char)*piVar8 == '\x10')) {
        return;
      }
      if ((((*(char *)((int)piStack_a + 0x5f2b) != '\0') && ((char)*param_1 != (char)*piVar8)) &&
          (((char)*piVar8 == '\0' || ((char)*param_1 == '\0')))) && ((int)param_4 < 0x80)) {
        uVar10 = 1;
        uVar12 = 0;
        bVar11 = (byte)param_4 & 0x1f;
        if ((param_4 & 0x1f) != 0) {
          do {
            bVar7 = CARRY2(uVar10,uVar10);
            uVar10 = uVar10 * 2;
            uVar12 = uVar12 * 2 + (uint)bVar7;
            bVar11 = bVar11 - 1;
          } while (bVar11 != 0);
        }
        iVar17 = (int)(param_4 & 0xffe7) >> 3;
        puVar1 = (uint *)((int)piStack_a + iVar17 + 0x2f38);
        *puVar1 = *puVar1 | uVar10;
        puVar1 = (uint *)((int)piStack_a + iVar17 + 0x2f3a);
        *puVar1 = *puVar1 | uVar12;
      }
      *(char *)piVar8 = (char)*param_1;
      if (*(char *)((int)*(undefined4 *)local_50 + 0x5f2b) != '\0') {
        return;
      }
      if ((*(byte *)((int)*(undefined4 *)local_50 + 0x5f21) & 1) == 0) {
        return;
      }
      *(char *)(param_4 * 0x18 + (int)*(undefined4 *)local_50 + 0xfa8) = (char)*piVar8;
      return;
    }
    local_10 = (uint)(char)*piVar8;
    break;
  case 2:
    if (param_3 != '\0') {
      *(char *)((int)piVar8 + 3) = (char)*param_1;
      if (*(char *)((int)*(undefined4 *)local_50 + 0x5f2b) != '\0') {
        return;
      }
      if ((*(byte *)((int)*(undefined4 *)local_50 + 0x5f21) & 1) == 0) {
        return;
      }
      *(char *)(param_4 * 0x18 + (int)*(undefined4 *)local_50 + 0xfab) = *(char *)((int)piVar8 + 3);
      return;
    }
    uVar10 = (uint)*(byte *)((int)piVar8 + 3);
    goto LAB_1148_1582;
  case 3:
    FUN_1010_0c40((int *)CONCAT22(unaff_SS,local_4c),
                  (int *)CONCAT22(CONCAT11(cStack_7,uStack_8),piStack_a),0,0xc,param_4);
    uVar19 = CONCAT11(cStack_7,uStack_8);
    local_10 = piVar5[param_4 * 4 + 0xda6];
    goto LAB_1148_0de0;
  case 4:
  case 0x11:
    piStack_6 = piVar8;
    if (param_3 != '\0') {
      FUN_15f8_c0fc(param_4);
      cStack_7 = piStack_6[3] == 0;
      puVar9 = FUN_1520_0216((undefined4 *)&iStack_c,*param_1);
      local_1a = *puVar9;
      uVar19 = (undefined2)(CONCAT13(cStack_3,CONCAT12(uStack_4,piStack_6)) >> 0x10);
      *(undefined4 *)(piStack_6 + 2) = local_1a;
      FUN_15f8_c142(cStack_7,(char *)CONCAT22(uVar19,piStack_6),param_4);
      if ((*(char *)((int)*(undefined4 *)local_50 + 0x5f2b) != '\0') && ((int)param_4 < 0x80)) {
        uVar10 = 1;
        uVar12 = 0;
        bVar11 = (byte)param_4 & 0x1f;
        if ((param_4 & 0x1f) != 0) {
          do {
            bVar7 = CARRY2(uVar10,uVar10);
            uVar10 = uVar10 * 2;
            uVar12 = uVar12 * 2 + (uint)bVar7;
            bVar11 = bVar11 - 1;
          } while (bVar11 != 0);
        }
        iVar16 = (int)(param_4 & 0xffe7) >> 3;
        uVar19 = (undefined2)((ulong)*(undefined4 *)local_50 >> 0x10);
        iVar17 = (int)*(undefined4 *)local_50;
        puVar1 = (uint *)(iVar17 + iVar16 + 0x2f38);
        *puVar1 = *puVar1 | uVar10;
        puVar1 = (uint *)(iVar17 + iVar16 + 0x2f3a);
        *puVar1 = *puVar1 | uVar12;
      }
      if (*(char *)((int)*(undefined4 *)local_50 + 0x5f2b) != '\0') {
        return;
      }
      if ((*(byte *)((int)*(undefined4 *)local_50 + 0x5f21) & 1) == 0) {
        return;
      }
      uVar19 = (undefined2)(CONCAT13(cStack_3,CONCAT12(uStack_4,piStack_6)) >> 0x10);
      iVar17 = piStack_6[3];
      uVar18 = (undefined2)((ulong)*(undefined4 *)local_50 >> 0x10);
      iVar16 = (int)*(undefined4 *)local_50;
      *(int *)(param_4 * 0x18 + iVar16 + 0xfac) = piStack_6[2];
      *(int *)(param_4 * 0x18 + iVar16 + 0xfae) = iVar17;
      return;
    }
    goto LAB_1148_06b0;
  case 5:
    if (param_3 != '\0') {
      piStack_a[param_4 + 0x2997] = (int)*param_1;
      return;
    }
    local_10 = piStack_a[param_4 + 0x2997];
    break;
  default:
    goto switchD_1148_040f_caseD_6;
  case 7:
    if (param_3 != '\0') {
      *(char *)(piVar8 + 1) = (char)*param_1;
      if (*(char *)((int)*(undefined4 *)local_50 + 0x5f2b) != '\0') {
        return;
      }
      if ((*(byte *)((int)*(undefined4 *)local_50 + 0x5f21) & 1) == 0) {
        return;
      }
      *(char *)(param_4 * 0x18 + (int)*(undefined4 *)local_50 + 0xfaa) = (char)piVar8[1];
      return;
    }
    uVar10 = (uint)*(byte *)(piVar8 + 1);
    goto LAB_1148_1582;
  case 8:
    if (param_3 != '\0') {
      piVar8[8] = (int)*param_1;
      piStack_6 = piVar8;
      FUN_15d0_df70(10,param_4,(int)piStack_a,
                    (int)(CONCAT13(cStack_7,CONCAT12(uStack_8,piStack_a)) >> 0x10));
      FUN_15d0_954a('\x01','\a',
                    (byte *)CONCAT22((int)(CONCAT13(cStack_3,CONCAT12(uStack_4,piStack_6)) >> 0x10),
                                     (byte *)((int)piStack_6 + 1)));
      if (*(char *)((int)*(undefined4 *)local_50 + 0x5f2b) != '\0') {
        return;
      }
      if ((*(byte *)((int)*(undefined4 *)local_50 + 0x5f21) & 1) == 0) {
        return;
      }
      *(int *)(param_4 * 0x18 + (int)*(undefined4 *)local_50 + 0xfb8) = piStack_6[8];
LAB_1148_07b4:
      FUN_15d0_954a('\x01','\a',
                    (byte *)CONCAT22(*(undefined2 *)0x4662,
                                     (byte *)(*local_50 + param_4 * 0x18 + 0xfa9)));
      return;
    }
    local_10 = piVar8[8];
    break;
  case 9:
    if (param_3 != '\0') {
      if (*param_1 != 0) {
        if (0x7f < (int)param_4) {
          return;
        }
        iVar17 = (int)(param_4 & 0xffe7) >> 3;
        uVar10 = 1;
        uVar12 = 0;
        bVar11 = (byte)param_4 & 0x1f;
        if ((param_4 & 0x1f) != 0) {
          do {
            bVar7 = CARRY2(uVar10,uVar10);
            uVar10 = uVar10 * 2;
            uVar12 = uVar12 * 2 + (uint)bVar7;
            bVar11 = bVar11 - 1;
          } while (bVar11 != 0);
        }
        puVar1 = (uint *)((int)piStack_a + iVar17 + 0x543a);
        *puVar1 = *puVar1 | uVar10;
        puVar1 = (uint *)((int)piStack_a + iVar17 + 0x543c);
        *puVar1 = *puVar1 | uVar12;
        return;
      }
      if (0x7f < (int)param_4) {
        return;
      }
      iVar17 = (int)(param_4 & 0xffe7) >> 3;
      uVar10 = 1;
      uVar12 = 0;
      bVar11 = (byte)param_4 & 0x1f;
      if ((param_4 & 0x1f) != 0) {
        do {
          bVar7 = CARRY2(uVar10,uVar10);
          uVar10 = uVar10 * 2;
          uVar12 = uVar12 * 2 + (uint)bVar7;
          bVar11 = bVar11 - 1;
        } while (bVar11 != 0);
      }
      puVar1 = (uint *)((int)piStack_a + iVar17 + 0x543a);
      *puVar1 = *puVar1 & ~uVar10;
      puVar1 = (uint *)((int)piStack_a + iVar17 + 0x543c);
      *puVar1 = *puVar1 & ~uVar12;
      return;
    }
    if ((int)param_4 < 0x80) {
      uVar10 = 1;
      uVar12 = 0;
      bVar11 = (byte)param_4 & 0x1f;
      if ((param_4 & 0x1f) != 0) {
        do {
          bVar7 = CARRY2(uVar10,uVar10);
          uVar10 = uVar10 * 2;
          uVar12 = uVar12 * 2 + (uint)bVar7;
          bVar11 = bVar11 - 1;
        } while (bVar11 != 0);
      }
      iVar17 = (int)(param_4 & 0xffe7) >> 3;
      if ((uVar12 & *(uint *)((int)piStack_a + iVar17 + 0x543c)) != 0 ||
          (uVar10 & *(uint *)((int)piStack_a + iVar17 + 0x543a)) != 0) {
LAB_1148_08b2:
        local_10 = 1;
        break;
      }
    }
    goto LAB_1148_0cc8;
  case 10:
    if (param_3 != '\0') {
      *(byte *)((int)piVar8 + 1) =
           *(byte *)((int)piVar8 + 1) ^ (*(byte *)((int)piVar8 + 1) ^ (byte)*param_1) & 0x3f;
      if (*(char *)((int)*(undefined4 *)local_50 + 0x5f2b) != '\0') {
        return;
      }
      if ((*(byte *)((int)*(undefined4 *)local_50 + 0x5f21) & 1) == 0) {
        return;
      }
      *(char *)(param_4 * 0x18 + (int)*(undefined4 *)local_50 + 0xfa9) = *(char *)((int)piVar8 + 1);
      return;
    }
    local_10 = *(byte *)((int)piVar8 + 1) & 0x3f;
    break;
  case 0xb:
    FUN_1010_0c40((int *)CONCAT22(unaff_SS,local_4c),
                  (int *)CONCAT22(CONCAT11(cStack_7,uStack_8),piStack_a),0,0xc,param_4);
    uVar19 = CONCAT11(cStack_7,uStack_8);
    local_10 = piVar5[param_4 * 4 + 0xda5];
    goto LAB_1148_0cfc;
  case 0xc:
    if (param_3 != '\0') {
      *(byte *)(piVar8 + 0xb) =
           *(byte *)(piVar8 + 0xb) ^ ((char)*param_1 + 1U ^ *(byte *)(piVar8 + 0xb)) & 0xf;
      if (*(char *)((int)*(undefined4 *)local_50 + 0x5f2b) != '\0') {
        return;
      }
      if ((*(byte *)((int)*(undefined4 *)local_50 + 0x5f21) & 1) == 0) {
        return;
      }
LAB_1148_0987:
      *(char *)(param_4 * 0x18 + (int)*(undefined4 *)local_50 + 0xfbe) = (char)piVar8[0xb];
      return;
    }
    local_10 = (*(byte *)(piVar8 + 0xb) & 0xf) - 1;
    break;
  case 0xd:
    if (param_3 != '\0') {
      piVar8[7] = (int)*param_1;
      piStack_6 = piVar8;
      FUN_1228_00d4((uint *)CONCAT13(cStack_3,CONCAT12(uStack_4,piVar8 + 6)),param_4,
                    *(undefined4 *)local_50);
      if ((int)param_4 < 0x80) {
        uVar10 = 1;
        uVar12 = 0;
        bVar11 = (byte)param_4 & 0x1f;
        if ((param_4 & 0x1f) != 0) {
          do {
            bVar7 = CARRY2(uVar10,uVar10);
            uVar10 = uVar10 * 2;
            uVar12 = uVar12 * 2 + (uint)bVar7;
            bVar11 = bVar11 - 1;
          } while (bVar11 != 0);
        }
        iVar17 = (int)(param_4 & 0xffe7) >> 3;
        if ((uVar12 & *(uint *)((int)piVar5 + iVar17 + 0x542c)) != 0 ||
            (uVar10 & *(uint *)((int)piVar5 + iVar17 + 0x542a)) != 0) {
          bVar7 = true;
          goto LAB_1148_09ea;
        }
      }
      bVar7 = false;
LAB_1148_09ea:
      if (bVar7) {
        piVar5[param_4 * 2 + 0x28a2] = piStack_6[7];
      }
      if (*(char *)((int)*(undefined4 *)local_50 + 0x5f2b) != '\0') {
        return;
      }
      if ((*(byte *)((int)*(undefined4 *)local_50 + 0x5f21) & 1) == 0) {
        return;
      }
      *(int *)(param_4 * 0x18 + (int)*(undefined4 *)local_50 + 0xfb6) = piStack_6[7];
      return;
    }
    if ((int)param_4 < 0x80) {
      uVar10 = 1;
      uVar12 = 0;
      bVar11 = (byte)param_4 & 0x1f;
      if ((param_4 & 0x1f) != 0) {
        do {
          bVar7 = CARRY2(uVar10,uVar10);
          uVar10 = uVar10 * 2;
          uVar12 = uVar12 * 2 + (uint)bVar7;
          bVar11 = bVar11 - 1;
        } while (bVar11 != 0);
      }
      iVar17 = (int)(param_4 & 0xffe7) >> 3;
      if ((uVar12 & *(uint *)((int)piStack_a + iVar17 + 0x542c)) == 0 &&
          (uVar10 & *(uint *)((int)piStack_a + iVar17 + 0x542a)) == 0) goto LAB_1148_0a7f;
      bVar7 = true;
    }
    else {
LAB_1148_0a7f:
      bVar7 = false;
    }
    if ((bVar7) && (piStack_a[param_4 * 2 + 0x28a1] != -0x8000)) {
      local_10 = piStack_a[param_4 * 2 + 0x28a2];
    }
    else {
      local_10 = piVar8[7];
    }
    break;
  case 0xe:
    if (param_3 != '\0') {
      piVar8[6] = (int)*param_1;
      piStack_6 = piVar8;
      FUN_1228_00d4((uint *)CONCAT13(cStack_3,CONCAT12(uStack_4,piVar8 + 6)),param_4,
                    *(undefined4 *)local_50);
      if ((int)param_4 < 0x80) {
        uVar10 = 1;
        uVar12 = 0;
        bVar11 = (byte)param_4 & 0x1f;
        if ((param_4 & 0x1f) != 0) {
          do {
            bVar7 = CARRY2(uVar10,uVar10);
            uVar10 = uVar10 * 2;
            uVar12 = uVar12 * 2 + (uint)bVar7;
            bVar11 = bVar11 - 1;
          } while (bVar11 != 0);
        }
        iVar17 = (int)(param_4 & 0xffe7) >> 3;
        if ((uVar12 & *(uint *)((int)piVar5 + iVar17 + 0x542c)) != 0 ||
            (uVar10 & *(uint *)((int)piVar5 + iVar17 + 0x542a)) != 0) {
          bVar7 = true;
          goto LAB_1148_0b28;
        }
      }
      bVar7 = false;
LAB_1148_0b28:
      if (bVar7) {
        piVar5[param_4 * 2 + 0x28a1] = piStack_6[6];
      }
      if (*(char *)((int)*(undefined4 *)local_50 + 0x5f2b) != '\0') {
        return;
      }
      if ((*(byte *)((int)*(undefined4 *)local_50 + 0x5f21) & 1) == 0) {
        return;
      }
      *(int *)(param_4 * 0x18 + (int)*(undefined4 *)local_50 + 0xfb4) = piStack_6[6];
      return;
    }
    if ((int)param_4 < 0x80) {
      uVar10 = 1;
      uVar12 = 0;
      bVar11 = (byte)param_4 & 0x1f;
      if ((param_4 & 0x1f) != 0) {
        do {
          bVar7 = CARRY2(uVar10,uVar10);
          uVar10 = uVar10 * 2;
          uVar12 = uVar12 * 2 + (uint)bVar7;
          bVar11 = bVar11 - 1;
        } while (bVar11 != 0);
      }
      iVar17 = (int)(param_4 & 0xffe7) >> 3;
      if ((uVar12 & *(uint *)((int)piStack_a + iVar17 + 0x542c)) == 0 &&
          (uVar10 & *(uint *)((int)piStack_a + iVar17 + 0x542a)) == 0) goto LAB_1148_0bbd;
      bVar7 = true;
    }
    else {
LAB_1148_0bbd:
      bVar7 = false;
    }
    if ((bVar7) && (piStack_a[param_4 * 2 + 0x28a1] != -0x8000)) {
      local_10 = piStack_a[param_4 * 2 + 0x28a1];
    }
    else {
      local_10 = piVar8[6];
    }
    break;
  case 0xf:
    FUN_15f8_bfe0(param_1,param_3,1,param_4);
    return;
  case 0x10:
    iVar17 = 0;
    goto LAB_1148_0c45;
  case 0x12:
    if (param_3 != '\0') {
      FUN_15d0_dbf8(*param_1 != 0,param_4,(int)piStack_a,CONCAT11(cStack_7,uStack_8));
      return;
    }
    if ((int)param_4 < 0x80) {
      uVar10 = 1;
      uVar12 = 0;
      bVar11 = (byte)param_4 & 0x1f;
      if ((param_4 & 0x1f) != 0) {
        do {
          bVar7 = CARRY2(uVar10,uVar10);
          uVar10 = uVar10 * 2;
          uVar12 = uVar12 * 2 + (uint)bVar7;
          bVar11 = bVar11 - 1;
        } while (bVar11 != 0);
      }
      iVar17 = (int)(param_4 & 0xffe7) >> 3;
      if ((uVar12 & *(uint *)((int)piStack_a + iVar17 + 0x2f1a)) != 0 ||
          (uVar10 & *(uint *)((int)piStack_a + iVar17 + 0x2f18)) != 0) goto LAB_1148_08b2;
    }
LAB_1148_0cc8:
    local_10 = 0;
    break;
  case 0x13:
    FUN_1010_0c40((int *)CONCAT22(unaff_SS,local_4c),
                  (int *)CONCAT22(CONCAT11(cStack_7,uStack_8),piStack_a),0,0xc,param_4);
    uVar19 = CONCAT11(cStack_7,uStack_8);
    local_10 = piVar5[param_4 * 4 + 0xda7];
LAB_1148_0cfc:
    if ((char)piVar5[0x2f98] != '\0') {
      FUN_1090_0000((int *)CONCAT22(CONCAT11(cStack_7,uStack_8),piVar5 + 0x2887),
                    (uint *)(piVar5 + 0x288b),CONCAT11(cStack_7,uStack_8),&local_12,unaff_SS);
    }
    break;
  case 0x14:
    iVar17 = 2;
    goto LAB_1148_0c45;
  case 0x15:
    iVar17 = 3;
    goto LAB_1148_0c45;
  case 0x16:
    if (param_3 != '\0') {
      piStack_6 = piVar8;
      FUN_15d0_df70(10,param_4,(int)piStack_a,
                    (int)(CONCAT13(cStack_7,CONCAT12(uStack_8,piStack_a)) >> 0x10));
      FUN_15d0_954a(*(int *)((int)(ulong *)param_1 + 2) != 0 || (int)*param_1 != 0,'\a',
                    (byte *)CONCAT22((int)(CONCAT13(cStack_3,CONCAT12(uStack_4,piStack_6)) >> 0x10),
                                     (byte *)((int)piStack_6 + 1)));
LAB_1148_0d70:
      if (*(char *)((int)*(undefined4 *)local_50 + 0x5f2b) != '\0') {
        return;
      }
      if ((*(byte *)((int)*(undefined4 *)local_50 + 0x5f21) & 1) == 0) {
        return;
      }
      *(char *)(param_4 * 0x18 + (int)*(undefined4 *)local_50 + 0xfa9) =
           *(char *)((int)piStack_6 + 1);
      return;
    }
    cVar6 = *(char *)((int)piVar8 + 1);
    goto LAB_1148_1575;
  case 0x17:
    FUN_1010_0c40((int *)CONCAT22(unaff_SS,local_4c),
                  (int *)CONCAT22(CONCAT11(cStack_7,uStack_8),piStack_a),0,0xc,param_4);
    uVar19 = CONCAT11(cStack_7,uStack_8);
    local_10 = piVar5[param_4 * 4 + 0xda4];
LAB_1148_0de0:
    if ((char)piVar5[0x2f98] != '\0') {
      local_12 = local_10;
      FUN_1090_0000((int *)CONCAT22(CONCAT11(cStack_7,uStack_8),piVar5 + 0x2887),
                    (uint *)(piVar5 + 0x288b),CONCAT11(cStack_7,uStack_8),&local_12,unaff_SS);
      local_10 = local_12;
    }
    break;
  case 0x18:
    if (param_3 != '\0') {
      if (*param_1 == 0) {
        *(byte *)((int)piVar8 + 1) = *(byte *)((int)piVar8 + 1) & 0xbf;
        piStack_6 = piVar8;
      }
      else {
        *(byte *)((int)piVar8 + 1) = *(byte *)((int)piVar8 + 1) | 0x40;
        piStack_6 = piVar8;
      }
      goto LAB_1148_0d70;
    }
    cVar6 = *(char *)((int)piVar8 + 1);
    bVar11 = 6;
    goto LAB_1148_157b;
  case 0x19:
    if (param_3 != '\0') {
      uVar19 = CONCAT11(cStack_7,uStack_8);
      plVar14 = (long *)(piStack_a + 0x2a35);
      plVar15 = local_2a;
      for (iVar17 = 4; iVar17 != 0; iVar17 = iVar17 + -1) {
        plVar3 = plVar15;
        plVar15 = plVar15 + 1;
        plVar2 = plVar14;
        plVar14 = plVar14 + 1;
        *plVar3 = *plVar2;
      }
      if (*param_1 == 0) {
        if ((int)param_4 < 0x80) {
          uVar10 = 1;
          uVar12 = 0;
          bVar11 = (byte)param_4 & 0x1f;
          if ((param_4 & 0x1f) != 0) {
            do {
              bVar7 = CARRY2(uVar10,uVar10);
              uVar10 = uVar10 * 2;
              uVar12 = uVar12 * 2 + (uint)bVar7;
              bVar11 = bVar11 - 1;
            } while (bVar11 != 0);
          }
          iVar17 = (int)(param_4 & 0xffe7) >> 3;
          uVar19 = (undefined2)(CONCAT13(cStack_7,CONCAT12(uStack_8,piStack_a)) >> 0x10);
          puVar1 = (uint *)((int)piStack_a + iVar17 + 0x546a);
          *puVar1 = *puVar1 | uVar10;
          puVar1 = (uint *)((int)piStack_a + iVar17 + 0x546c);
          *puVar1 = *puVar1 | uVar12;
        }
      }
      else if ((int)param_4 < 0x80) {
        uVar10 = 1;
        uVar12 = 0;
        bVar11 = (byte)param_4 & 0x1f;
        if ((param_4 & 0x1f) != 0) {
          do {
            bVar7 = CARRY2(uVar10,uVar10);
            uVar10 = uVar10 * 2;
            uVar12 = uVar12 * 2 + (uint)bVar7;
            bVar11 = bVar11 - 1;
          } while (bVar11 != 0);
        }
        iVar17 = (int)(param_4 & 0xffe7) >> 3;
        uVar19 = (undefined2)(CONCAT13(cStack_7,CONCAT12(uStack_8,piStack_a)) >> 0x10);
        puVar1 = (uint *)((int)piStack_a + iVar17 + 0x546a);
        *puVar1 = *puVar1 & ~uVar10;
        puVar1 = (uint *)((int)piStack_a + iVar17 + 0x546c);
        *puVar1 = *puVar1 & ~uVar12;
      }
      uVar10 = FUN_1020_1692((long *)CONCAT13(cStack_7,CONCAT12(uStack_8,piStack_a + 0x2a35)),
                             (long *)CONCAT22(unaff_SS,local_2a));
      if ((char)uVar10 != '\0') {
        return;
      }
      FUN_15f8_c0c8((undefined4 *)
                    CONCAT22(CONCAT11(cStack_7,uStack_8),piStack_a + param_4 * 4 + 0xda4));
      if (*param_1 != 0) {
        return;
      }
      uVar19 = (undefined2)(CONCAT13(cStack_7,CONCAT12(uStack_8,piStack_a)) >> 0x10);
      if (piStack_a[0x2f8b] != param_4) {
        return;
      }
LAB_1148_0f29:
      FUN_11b8_27cc(0,(int)piStack_a,uVar19);
      return;
    }
    if ((int)param_4 < 0x80) {
      uVar10 = 1;
      uVar12 = 0;
      bVar11 = (byte)param_4 & 0x1f;
      if ((param_4 & 0x1f) != 0) {
        do {
          bVar7 = CARRY2(uVar10,uVar10);
          uVar10 = uVar10 * 2;
          uVar12 = uVar12 * 2 + (uint)bVar7;
          bVar11 = bVar11 - 1;
        } while (bVar11 != 0);
      }
      iVar17 = ((int)(param_4 & 0xffe7) >> 3) + *local_50;
      if ((uVar12 & *(uint *)(iVar17 + 0x546c)) != 0 || (uVar10 & *(uint *)(iVar17 + 0x546a)) != 0)
      {
        bVar7 = true;
        goto LAB_1148_0f3d;
      }
    }
    bVar7 = false;
LAB_1148_0f3d:
    *(uint *)param_1 = (uint)!bVar7;
    *(undefined2 *)((int)(ulong *)param_1 + 2) = 0;
    return;
  case 0x1a:
    iVar17 = 4;
    goto LAB_1148_0c45;
  case 0x1b:
    if (param_3 != '\0') {
      piVar8[9] = (int)*param_1;
      piStack_6 = piVar8;
      FUN_15d0_df70(10,param_4,(int)piStack_a,
                    (int)(CONCAT13(cStack_7,CONCAT12(uStack_8,piStack_a)) >> 0x10));
      FUN_15d0_954a('\x01','\a',
                    (byte *)CONCAT22((int)(CONCAT13(cStack_3,CONCAT12(uStack_4,piStack_6)) >> 0x10),
                                     (byte *)((int)piStack_6 + 1)));
      if (*(char *)((int)*(undefined4 *)local_50 + 0x5f2b) != '\0') {
        return;
      }
      if ((*(byte *)((int)*(undefined4 *)local_50 + 0x5f21) & 1) == 0) {
        return;
      }
      *(int *)(param_4 * 0x18 + (int)*(undefined4 *)local_50 + 0xfba) = piStack_6[9];
      goto LAB_1148_07b4;
    }
    local_10 = piVar8[9];
    break;
  case 0x1c:
    if (param_3 != '\0') {
      cVar6 = (char)((long)((100 - *param_1) * 0xff) / 100);
      *(char *)((int)piVar8 + 0x15) = cVar6;
      FUN_15d0_954a('\x01' - (cVar6 == '\0'),'\x04',
                    (byte *)CONCAT22(CONCAT11(cStack_3,uStack_4),piVar8 + 0xb));
      if (*(char *)((int)*(undefined4 *)local_50 + 0x5f2b) != '\0') {
        return;
      }
      if ((*(byte *)((int)*(undefined4 *)local_50 + 0x5f21) & 1) == 0) {
        return;
      }
      *(char *)((int)*(undefined4 *)local_50 + param_4 * 0x18 + 0xfbd) =
           *(char *)((int)piVar8 + 0x15);
      goto LAB_1148_0987;
    }
    local_10 = (int)((*(byte *)((int)piVar8 + 0x15) - 0x101) * -100) / 0xff;
    break;
  case 0x1d:
    if (param_3 != '\0') {
      if (*(char *)((int)*(undefined4 *)local_50 + 0x5f2b) == '\0') {
        if ((DAT_1628_2596 == '\0') && (*(char *)((int)*(undefined4 *)local_50 + 0x5f31) == '\0')) {
          cStack_3 = '\0';
        }
        else {
          cStack_3 = '\x01';
        }
        puVar9 = FUN_1520_0216((undefined4 *)&iStack_c,*param_1);
        local_1a = *puVar9;
        uStack_8 = (undefined1)local_1a;
        cStack_7 = (char)((ulong)local_1a >> 8);
        piStack_6 = (int *)((ulong)local_1a >> 0x10);
        FUN_15d0_d770(CONCAT22(*(undefined2 *)((int)puVar9 + 2),(int)local_1a),cStack_3,param_4,
                      (int)*(undefined4 *)local_50,(int)((ulong)*(undefined4 *)local_50 >> 0x10));
        return;
      }
      if (*(long *)(piVar8 + 4) != 0) goto LAB_1148_10f0;
      if ((int)param_4 < 0x80) {
        uVar10 = 1;
        uVar12 = 0;
        bVar11 = (byte)param_4 & 0x1f;
        if ((param_4 & 0x1f) != 0) {
          do {
            bVar7 = CARRY2(uVar10,uVar10);
            uVar10 = uVar10 * 2;
            uVar12 = uVar12 * 2 + (uint)bVar7;
            bVar11 = bVar11 - 1;
          } while (bVar11 != 0);
        }
        iVar17 = ((int)(param_4 & 0xffe7) >> 3) + *local_50;
        if ((uVar12 & *(uint *)(iVar17 + 0x2f3a)) == 0 && (uVar10 & *(uint *)(iVar17 + 0x2f38)) == 0
           ) goto LAB_1148_10e8;
        bVar7 = true;
      }
      else {
LAB_1148_10e8:
        bVar7 = false;
      }
      if (!bVar7) {
        return;
      }
LAB_1148_10f0:
      puVar9 = FUN_1520_0216((undefined4 *)&piStack_a,*param_1);
      local_1a = *puVar9;
      piStack_6 = (int *)local_1a;
      uStack_4 = (undefined1)((ulong)local_1a >> 0x10);
      cStack_3 = (char)((ulong)local_1a >> 0x18);
      FUN_15d0_e6be(local_1a,param_4,*(undefined4 *)local_50);
      return;
    }
    if (*(char *)((int)*(undefined4 *)local_50 + 0x5f2b) == '\0') {
      uVar19 = (undefined2)((ulong)*(undefined4 *)local_50 >> 0x10);
      iVar17 = (int)*(undefined4 *)local_50;
      piStack_a = (int *)*(undefined2 *)(iVar17 + 8);
      iVar17 = *(int *)(iVar17 + 10);
    }
    else {
      uVar19 = (undefined2)((ulong)*(undefined4 *)local_50 >> 0x10);
      iVar17 = (int)*(undefined4 *)local_50;
      piStack_a = (int *)*(undefined2 *)(iVar17 + 0xc);
      iVar17 = *(int *)(iVar17 + 0xe);
    }
    uStack_8 = (undefined1)iVar17;
    cStack_7 = (char)((uint)iVar17 >> 8);
    lVar20 = FUN_1610_eff7((uint)*(undefined4 *)(piVar8 + 4),
                           (int)((ulong)*(undefined4 *)(piVar8 + 4) >> 0x10),piStack_a,iVar17);
    iVar17 = (int)((ulong)lVar20 >> 0x10);
    if ((-1 < lVar20) && ((0 < iVar17 || ((int)lVar20 != 0)))) {
      if (*(char *)((int)*(undefined4 *)local_50 + 0x5f2b) == '\0') {
        uVar19 = (undefined2)((ulong)*(undefined4 *)local_50 >> 0x10);
        iVar17 = (int)*(undefined4 *)local_50;
        piStack_a = (int *)*(undefined2 *)(iVar17 + 8);
        iVar17 = *(int *)(iVar17 + 10);
      }
      else {
        uVar19 = (undefined2)((ulong)*(undefined4 *)local_50 >> 0x10);
        iVar17 = (int)*(undefined4 *)local_50;
        piStack_a = (int *)*(undefined2 *)(iVar17 + 0xc);
        iVar17 = *(int *)(iVar17 + 0xe);
      }
      uStack_8 = (undefined1)iVar17;
      cStack_7 = (char)((uint)iVar17 >> 8);
      FUN_1610_f2c4((undefined2 *)CONCAT22(unaff_SS,&local_e),0,0,(uint)*(undefined4 *)(piVar8 + 4),
                    (int)((ulong)*(undefined4 *)(piVar8 + 4) >> 0x10),piStack_a,iVar17);
    }
LAB_1148_06b0:
    local_10 = FUN_1520_0254();
    goto LAB_1148_053e;
  case 0x1e:
    if (param_3 != '\0') {
      if (*param_1 == 0) {
        *(byte *)(piVar8 + 10) = *(byte *)(piVar8 + 10) & 0x7f;
      }
      else {
        *(byte *)(piVar8 + 10) = *(byte *)(piVar8 + 10) | 0x80;
      }
      FUN_1030_058e(*(undefined4 *)local_50);
      return;
    }
    bVar11 = *(byte *)(piVar8 + 10) & 0x80;
    goto LAB_1148_12a1;
  case 0x1f:
    if (param_3 != '\0') {
      if (*param_1 != 0) {
        *(byte *)(piVar8 + 10) = *(byte *)(piVar8 + 10) | 0x40;
        if (*(uint *)((int)*(undefined4 *)local_50 + 0x5f0c) == param_4) {
          return;
        }
        FUN_14c8_03d0(param_4,*(undefined4 *)local_50);
        return;
      }
      *(byte *)(piVar8 + 10) = *(byte *)(piVar8 + 10) & 0xbf;
      uVar19 = CONCAT11(cStack_7,uStack_8);
      piStack_6 = piVar8;
      if (piStack_a[0x2f8b] != param_4) {
        return;
      }
      goto LAB_1148_0f29;
    }
    bVar11 = *(byte *)(piVar8 + 10) & 0x40;
LAB_1148_12a1:
    local_10 = (uint)(bVar11 != 0);
    break;
  case 0x20:
    if (param_3 != '\0') {
      bVar11 = (byte)*param_1 & 0xf;
      if (5 < bVar11) {
        bVar11 = 5;
      }
      *(byte *)(piVar8 + 10) = *(byte *)(piVar8 + 10) & 0xf0 | bVar11;
      if (*(char *)((int)*(undefined4 *)local_50 + 0x5f2b) != '\0') {
        return;
      }
      if ((*(byte *)((int)*(undefined4 *)local_50 + 0x5f21) & 1) == 0) {
        return;
      }
      *(char *)(param_4 * 0x18 + (int)*(undefined4 *)local_50 + 0xfbc) = (char)piVar8[10];
      return;
    }
    uVar10 = *(byte *)(piVar8 + 10) & 0xf;
    goto LAB_1148_1582;
  case 0x23:
    if (param_3 != '\0') {
      puVar9 = FUN_1520_0216(&local_16,*param_1);
      local_1a = *puVar9;
      iStack_c = (int)local_1a;
      piStack_a = (int *)((ulong)local_1a >> 0x10);
      cStack_7 = piVar8[3] == 0;
      FUN_15f8_c0fc(param_4);
      piVar8[3] = (int)*param_1;
      if (piVar8[2] == 0) {
        piVar8[2] = iStack_c;
      }
      FUN_15f8_c142(cStack_7,(char *)CONCAT22(CONCAT11(cStack_3,uStack_4),piVar8),param_4);
      if ((*(char *)((int)*(undefined4 *)local_50 + 0x5f2b) == '\0') || (0x7f < (int)param_4))
      goto LAB_1148_1437;
      uVar10 = 1;
      uVar13 = 0;
      iVar16 = (int)(param_4 & 0xffe7) >> 3;
      uVar19 = (undefined2)((ulong)*(undefined4 *)local_50 >> 0x10);
      iVar17 = (int)*(undefined4 *)local_50;
      bVar11 = (byte)param_4 & 0x1f;
      if ((param_4 & 0x1f) != 0) {
        do {
          bVar7 = CARRY2(uVar10,uVar10);
          uVar10 = uVar10 * 2;
          uVar13 = uVar13 * 2 + (uint)bVar7;
          bVar11 = bVar11 - 1;
        } while (bVar11 != 0);
      }
LAB_1148_142d:
      puVar1 = (uint *)(iVar17 + iVar16 + 0x2f38);
      *puVar1 = *puVar1 | uVar10;
      puVar1 = (uint *)(iVar17 + iVar16 + 0x2f3a);
      *puVar1 = *puVar1 | uVar13;
LAB_1148_1437:
      if (*(char *)((int)*(undefined4 *)local_50 + 0x5f2b) != '\0') {
        return;
      }
      if ((*(byte *)((int)*(undefined4 *)local_50 + 0x5f21) & 1) == 0) {
        return;
      }
      iVar17 = piVar8[3];
      uVar19 = (undefined2)((ulong)*(undefined4 *)local_50 >> 0x10);
      iVar16 = (int)*(undefined4 *)local_50;
      *(int *)(param_4 * 0x18 + iVar16 + 0xfac) = piVar8[2];
      *(int *)(param_4 * 0x18 + iVar16 + 0xfae) = iVar17;
      return;
    }
    local_10 = piVar8[3];
    break;
  case 0x24:
    if (param_3 != '\0') {
      FUN_15f8_c0fc(param_4);
      piVar8[2] = (int)*param_1;
      FUN_15f8_c142('\0',(char *)CONCAT22(CONCAT11(cStack_3,uStack_4),piVar8),param_4);
      if ((*(char *)((int)*(undefined4 *)local_50 + 0x5f2b) == '\0') || (0x7f < (int)param_4))
      goto LAB_1148_1437;
      uVar10 = 1;
      uVar13 = 0;
      iVar16 = (int)(param_4 & 0xffe7) >> 3;
      uVar19 = (undefined2)((ulong)*(undefined4 *)local_50 >> 0x10);
      iVar17 = (int)*(undefined4 *)local_50;
      bVar11 = (byte)param_4 & 0x1f;
      uVar12 = 1;
      if ((param_4 & 0x1f) != 0) {
        do {
          uVar10 = uVar12 * 2;
          uVar13 = uVar13 * 2 + (uint)CARRY2(uVar12,uVar12);
          bVar11 = bVar11 - 1;
          uVar12 = uVar10;
        } while (bVar11 != 0);
      }
      goto LAB_1148_142d;
    }
    local_10 = piVar8[2];
    break;
  case 0x27:
    iVar17 = -3;
    goto LAB_1148_0c45;
  case 0x28:
    iVar17 = -2;
LAB_1148_0c45:
    FUN_15f8_c05c(param_1,param_3,iVar17,param_4);
    return;
  case 0x29:
    if (param_3 != '\0') {
      piStack_6 = piVar8;
      FUN_15d0_954a(*(int *)((int)(ulong *)param_1 + 2) != 0 || (int)*param_1 != 0,'\a',
                    (byte *)CONCAT22(CONCAT11(cStack_3,uStack_4),piVar8 + 0xb));
      if (*(char *)((int)*(undefined4 *)local_50 + 0x5f2b) != '\0') {
        return;
      }
      if ((*(byte *)((int)*(undefined4 *)local_50 + 0x5f21) & 1) == 0) {
        return;
      }
      *(char *)(param_4 * 0x18 + (int)*(undefined4 *)local_50 + 0xfbe) = (char)piStack_6[0xb];
      return;
    }
    cVar6 = (char)piVar8[0xb];
LAB_1148_1575:
    bVar11 = 7;
LAB_1148_157b:
    piStack_6 = piVar8;
    bVar7 = FUN_1050_1830(bVar11,(long)(int)cVar6);
    uVar10 = (uint)bVar7;
LAB_1148_1582:
    *(uint *)param_1 = uVar10;
    *(undefined2 *)((int)(ulong *)param_1 + 2) = 0;
    goto switchD_1148_040f_caseD_6;
  }
  iVar17 = (int)local_10 >> 0xf;
LAB_1148_053e:
  *(uint *)param_1 = local_10;
  *(int *)((int)(ulong *)param_1 + 2) = iVar17;
switchD_1148_040f_caseD_6:
  return;
}


