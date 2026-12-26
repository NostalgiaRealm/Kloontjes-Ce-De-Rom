
/* ==== FUN_1000c520 @ 1000c520 ==== 
 * signature: int * __stdcall FUN_1000c520(char * param_1, int param_2, int * param_3, int param_4, int * param_5, int * param_6, undefined4 * param_7, void * param_8, int * param_9)
 * body: 1000c520-1000cecc
 */

int * FUN_1000c520(char *param_1,int param_2,int *param_3,int param_4,int *param_5,int *param_6,
                  undefined4 *param_7,void *param_8,int *param_9)

{
  byte *pbVar1;
  char cVar2;
  byte bVar3;
  char *pcVar4;
  char cVar5;
  byte bVar6;
  void *pvVar7;
  int iVar8;
  int iVar9;
  int iVar10;
  int iVar11;
  int iVar12;
  int iVar13;
  uint uVar14;
  undefined4 *puVar15;
  int *piVar16;
  long lVar17;
  uint uVar18;
  uint *puVar19;
  byte bVar20;
  int **ppiVar21;
  undefined4 *puVar22;
  int *piVar23;
  uint *puVar24;
  void *pvVar25;
  int *local_60;
  byte *local_5c;
  int *local_58;
  int *local_54;
  int *local_50;
  undefined4 *local_4c;
  uint *local_48;
  int *local_44;
  undefined4 local_40;
  byte abStack_3c [5];
  undefined1 uStack_37;
  undefined4 local_34;
  int local_30 [12];
  
  local_58 = (int *)0x0;
  *param_9 = 0;
  local_60 = (int *)0x0;
  local_34 = 0;
  pvVar7 = (void *)FUN_100253c0(0x120);
  if (pvVar7 == (void *)0x0) {
    local_48 = (uint *)0x0;
  }
  else {
    local_48 = FUN_10002170(pvVar7,param_9,(char)*(undefined4 *)((int)param_8 + 0x50),(uint)param_8)
    ;
  }
  piVar23 = local_60;
  if (*param_9 != 0) goto LAB_1000cea5;
  if (local_48 == (uint *)0x0) {
    *param_9 = -0x7ffbfffe;
    goto LAB_1000cea5;
  }
  if (param_2 == 0) {
    piVar23 = FUN_1001b310(param_1,(int)param_8,param_9);
    if (*param_9 != 0) goto LAB_1000cea5;
    local_58 = FUN_100056b0(piVar23);
    iVar10 = FUN_10006450((int)local_58);
    if (iVar10 == 0) {
      *param_9 = 0x1e;
    }
    if (*param_9 != 0) goto LAB_1000cea5;
    local_60 = FUN_100042b0(piVar23,local_58);
    if (local_60 == (int *)0x0) {
      *param_9 = -0x7ffbfffe;
    }
    if (*param_9 != 0) goto LAB_1000cea5;
    piVar16 = local_60 + 1;
    iVar10 = FUN_10006440((int)(piVar23 + 1));
    iVar11 = FUN_10006400((int)piVar16);
    iVar12 = FUN_10006430((int)(piVar23 + 1));
    iVar13 = FUN_100063f0(piVar16);
    if (piVar23 != (int *)0x0) {
      FUN_10003f60(piVar23);
      FUN_100045a0((int)piVar23);
    }
    iVar8 = FUN_10006400((int)piVar16);
    iVar8 = -iVar8;
    iVar9 = FUN_100063f0(piVar16);
    FUN_10001630(local_60,-iVar9,iVar8);
    *param_5 = (iVar12 >> 1) - iVar13;
    *param_6 = (iVar10 >> 1) - iVar11;
  }
  else if (param_2 == 1) {
    piVar23 = (int *)FUN_1001aa70();
    if (*param_9 != 0) goto LAB_1000cea5;
    local_58 = FUN_100056b0(piVar23);
    iVar10 = FUN_10006450((int)local_58);
    if (iVar10 == 0) {
      *param_9 = 0x1e;
    }
    if (*param_9 != 0) goto LAB_1000cea5;
    local_60 = FUN_100042b0(piVar23,local_58);
    if (local_60 == (int *)0x0) {
      *param_9 = -0x7ffbfffe;
    }
    if (*param_9 != 0) goto LAB_1000cea5;
    piVar16 = local_60 + 1;
    iVar10 = FUN_10006440((int)(piVar23 + 1));
    iVar11 = FUN_10006400((int)piVar16);
    iVar12 = FUN_10006430((int)(piVar23 + 1));
    iVar13 = FUN_100063f0(piVar16);
    if (piVar23 != (int *)0x0) {
      FUN_10003f60(piVar23);
      FUN_100045a0((int)piVar23);
    }
    iVar8 = FUN_10006400((int)piVar16);
    iVar8 = -iVar8;
    iVar9 = FUN_100063f0(piVar16);
    FUN_10001630(local_60,-iVar9,iVar8);
    *param_5 = (iVar12 >> 1) - iVar13;
    *param_6 = (iVar10 >> 1) - iVar11;
  }
  else {
    if (param_2 != 2) {
      *param_9 = -0x62;
      goto LAB_1000cea5;
    }
    local_50 = (int *)0x0;
    local_54 = (int *)0x0;
    FUN_10020a30(param_8,param_4,&local_50,&local_54);
    local_5c = (byte *)0x0;
    local_4c = (undefined4 *)0x0;
    local_30[2] = *(undefined4 *)(param_4 + 0x48);
    local_30[1] = *(undefined4 *)(param_4 + 0x4c);
    local_30[0] = 5;
    if (*(int *)(param_4 + 0x44) == 2) {
      iVar10 = (**(code **)(*local_50 + 0xc))(local_50,param_1,&local_5c,&local_34,&local_4c);
      *param_9 = iVar10;
      if (iVar10 != 0) {
        *param_9 = -9;
      }
      if (*param_9 != 0) goto LAB_1000cea5;
    }
    else if (*(int *)(param_4 + 0x44) == 3) {
      if (*(int *)(param_4 + 0x40) == 0) {
        ppiVar21 = &local_44;
        local_44 = param_3;
        local_40 = 0xffffffff;
      }
      else {
        ppiVar21 = *(int ***)(param_4 + 0x3c);
      }
      (**(code **)(*local_54 + 0x18))
                (local_54,param_1,ppiVar21,&local_5c,&local_34,&local_4c,local_30);
    }
    if (local_50 != (int *)0x0) {
      (**(code **)(*local_50 + 8))(local_50);
    }
    if (local_54 != (int *)0x0) {
      (**(code **)(*local_54 + 8))(local_54);
    }
    if ((local_4c == (undefined4 *)0x0) || (local_5c == (byte *)0x0)) {
      *param_9 = -0x7ffbfffe;
    }
    if (*param_9 != 0) goto LAB_1000cea5;
    pvVar7 = (void *)FUN_10004570(0x88,param_8);
    if (pvVar7 == (void *)0x0) {
      local_60 = (int *)0x0;
    }
    else {
      pvVar25 = param_8;
      iVar10 = FUN_10006420((int)local_5c);
      iVar11 = FUN_10006410((int)local_5c);
      iVar12 = FUN_10006400((int)local_5c);
      iVar13 = FUN_100063f0((undefined4 *)local_5c);
      local_60 = FUN_10003e00(pvVar7,iVar13,iVar12,iVar11,iVar10,(int)pvVar25);
    }
    if (local_60 == (int *)0x0) {
      *param_9 = -0x7ffbfffe;
    }
    piVar23 = local_60;
    if (*param_9 != 0) goto LAB_1000cea5;
    FUN_100016e0(local_60,0x20);
    local_44 = local_60 + 1;
    iVar10 = FUN_10006440((int)local_44);
    uVar14 = iVar10 * local_60[0xe];
    iVar10 = FUN_1001fd40(param_8,uVar14,param_9);
    if (*param_9 != 0) goto LAB_1000cea5;
    puVar15 = (undefined4 *)FUN_1001fd70(param_8,iVar10);
    if (*param_9 != 0) {
      return (int *)0x0;
    }
    puVar22 = local_4c;
    for (uVar18 = uVar14 >> 2; uVar18 != 0; uVar18 = uVar18 - 1) {
      *puVar15 = *puVar22;
      puVar22 = puVar22 + 1;
      puVar15 = puVar15 + 1;
    }
    for (uVar14 = uVar14 & 3; uVar14 != 0; uVar14 = uVar14 - 1) {
      *(undefined1 *)puVar15 = *(undefined1 *)puVar22;
      puVar22 = (undefined4 *)((int)puVar22 + 1);
      puVar15 = (undefined4 *)((int)puVar15 + 1);
    }
    FUN_1001fd90(param_8,iVar10);
    FUN_10004a70(local_60,iVar10);
    FUN_1001fd20(param_8,local_4c);
    if (*(int *)(param_4 + 0x4c) != 0) {
      iVar10 = FUN_100063f0(local_44);
      *param_5 = -iVar10;
      iVar10 = FUN_10006400((int)local_44);
      *param_6 = -iVar10;
    }
    iVar10 = FUN_10006400((int)local_44);
    iVar10 = -iVar10;
    iVar11 = FUN_100063f0(local_44);
    FUN_10001630(local_60,-iVar11,iVar10);
    local_58 = FUN_100056b0(local_60);
    iVar10 = FUN_10006450((int)local_58);
    if (iVar10 == 0) {
      *param_9 = 0x1e;
    }
    if (*param_9 != 0) goto LAB_1000cea5;
    if (*(int *)(param_4 + 0x4c) != 0) {
      iVar10 = FUN_100063f0(local_58);
      *param_5 = *param_5 - iVar10;
      iVar10 = FUN_10006400((int)local_58);
      *param_6 = *param_6 - iVar10;
    }
    piVar16 = FUN_100042b0(local_60,local_58);
    if (piVar16 == (int *)0x0) {
      *param_9 = -0x7ffbfffe;
    }
    if (*param_9 != 0) goto LAB_1000cea5;
    if (local_60 != (int *)0x0) {
      FUN_10003f60(local_60);
      FUN_100045a0((int)local_60);
    }
    piVar23 = piVar16 + 1;
    iVar10 = FUN_10006400((int)piVar23);
    iVar10 = -iVar10;
    iVar11 = FUN_100063f0(piVar23);
    FUN_10001630(piVar16,-iVar11,iVar10);
    if (*(int *)(param_4 + 0x4c) == 0) {
      iVar10 = FUN_10006430((int)piVar23);
      *param_5 = iVar10 >> 1;
      iVar10 = FUN_10006440((int)piVar23);
      *param_6 = iVar10 >> 1;
    }
    *param_7 = local_34;
    local_60 = piVar16;
  }
  puVar19 = local_48 + 4;
  local_4c = (undefined4 *)0x0;
  if ((char)*puVar19 == -1) {
LAB_1000ce3d:
    iVar10 = FUN_10005010(local_60);
    *param_9 = iVar10;
  }
  else {
    uVar14 = 0xffffffff;
    puVar24 = puVar19;
    do {
      if (uVar14 == 0) break;
      uVar14 = uVar14 - 1;
      uVar18 = *puVar24;
      puVar24 = (uint *)((int)puVar24 + 1);
    } while ((char)uVar18 != '\0');
    cVar2 = *(char *)(~uVar14 + 0xe + (int)local_48);
    if ((cVar2 < '0') || ('9' < cVar2)) {
      cVar5 = -0x37;
    }
    else {
      cVar5 = -0x30;
    }
    pcVar4 = *(char **)((int)param_8 + 0x4c);
    lVar17 = _atol(pcVar4);
    local_50 = (int *)(int)(char)(cVar2 + cVar5);
    _sprintf(pcVar4,s__05lu_10035448,lVar17 + (int)local_50);
    local_30[0] = 7;
    local_30[1] = 0xb;
    local_30[2] = 0xd;
    local_30[3] = 0x11;
    local_30[4] = 0x13;
    local_30[5] = 0x17;
    local_30[6] = 0x1d;
    local_30[7] = 0x1f;
    local_30[8] = 0x25;
    local_30[9] = 0x29;
    local_30[10] = 0x2b;
    local_30[0xb] = 0x2f;
    uStack_37 = 0;
    local_5c = (byte *)FUN_100262a0(5);
    _strncpy((char *)local_5c,(char *)puVar19,5);
    _strncpy((char *)abStack_3c,(char *)puVar19,5);
    iVar10 = 0;
    do {
      iVar11 = iVar10 + 1;
      local_5c[iVar10] = local_5c[iVar10] - 0x30;
      abStack_3c[iVar10] = abStack_3c[iVar10] - 0x30;
      iVar10 = iVar11;
    } while (iVar11 < 5);
    local_54 = (int *)0x1;
    iVar10 = 0;
    do {
      bVar3 = local_5c[iVar10];
      if (iVar10 < 4) {
        bVar6 = (local_5c + iVar10)[1];
      }
      else {
        bVar6 = *local_5c;
      }
      local_44 = (int *)CONCAT31(local_44._1_3_,10);
      pbVar1 = abStack_3c + bVar3 % 5;
      iVar12 = 0;
      bVar20 = *pbVar1 + bVar6 * (char)local_54;
      *pbVar1 = bVar20;
      iVar11 = 0;
      *pbVar1 = bVar20 % 10;
      puVar19 = (uint *)0x1;
      do {
        iVar12 = iVar12 + (uint)abStack_3c[iVar11] * (int)puVar19;
        puVar19 = (uint *)((int)puVar19 * 10);
        if (iVar11 == iVar10) {
          local_48 = puVar19;
        }
        iVar11 = iVar11 + 1;
      } while (iVar11 < 5);
      iVar11 = 4;
      iVar12 = iVar12 + local_30[iVar10 % 0xb & 0xff] * (uint)bVar3 +
                        (uint)(byte)(bVar6 * (char)local_54) * (int)local_48 * (int)local_54;
      do {
        puVar19 = (uint *)((int)puVar19 / 10);
        abStack_3c[iVar11] = (byte)(iVar12 / (int)puVar19);
        abStack_3c[iVar11] = (byte)(((ushort)(iVar12 / (int)puVar19) & 0xff) % 10);
        iVar12 = iVar12 % (int)puVar19;
        iVar11 = iVar11 + -1;
      } while (-1 < iVar11);
      iVar10 = iVar10 + 1;
      local_54 = (int *)-(int)local_54;
    } while (iVar10 < 5);
    iVar10 = 0;
    do {
      iVar11 = iVar10 + 1;
      local_5c[iVar10] = local_5c[iVar10] + 0x30;
      abStack_3c[iVar10] = abStack_3c[iVar10] + 0x30;
      iVar10 = iVar11;
    } while (iVar11 < 5);
    FUN_10026180(local_5c);
    pcVar4 = *(char **)((int)param_8 + 0x4c);
    iVar10 = 0;
    do {
      iVar11 = iVar10 + 1;
      local_4c = (undefined4 *)((int)local_4c + ((int)pcVar4[iVar10] ^ (uint)abStack_3c[iVar10]));
      iVar10 = iVar11;
    } while (iVar11 < 5);
    lVar17 = _atol(pcVar4);
    _sprintf(pcVar4,s__05lu_10035448,lVar17 - (int)local_50);
    if (local_4c != (undefined4 *)0x0) goto LAB_1000ce3d;
  }
  piVar23 = local_60;
  if (*(int *)(param_4 + 0x34) != 0) {
    piVar23 = (int *)0x0;
    pvVar7 = (void *)FUN_10004570(0x88,param_8);
    if (pvVar7 != (void *)0x0) {
      piVar23 = FUN_10003ea0(pvVar7,(int)local_60);
    }
    if (local_60 != (int *)0x0) {
      FUN_10003f60(local_60);
      FUN_100045a0((int)local_60);
    }
  }
LAB_1000cea5:
  local_60 = piVar23;
  if (local_58 != (int *)0x0) {
    FUN_10006210();
    FUN_10006260((int)local_58);
  }
  return local_60;
}


