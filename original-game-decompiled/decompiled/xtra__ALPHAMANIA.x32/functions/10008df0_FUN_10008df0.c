
/* ==== FUN_10008df0 @ 10008df0 ==== 
 * signature: int __stdcall FUN_10008df0(int param_1, byte param_2)
 * body: 10008df0-10009616
 */

int FUN_10008df0(int param_1,byte param_2)

{
  int iVar1;
  char cVar2;
  void *pvVar3;
  int *piVar4;
  int **ppiVar5;
  undefined4 uVar6;
  uint uVar7;
  uint uVar8;
  int *piVar9;
  uint uVar10;
  undefined4 *puVar11;
  uint *puVar12;
  int iVar13;
  char *pcVar14;
  char *pcVar15;
  uint *puVar16;
  int local_1a8;
  undefined4 *local_1a4;
  int *local_1a0;
  int *local_19c;
  int *local_198;
  int *local_194;
  undefined1 uStack_190;
  undefined1 uStack_18f;
  undefined4 uStack_18c;
  int iStack_188;
  void *local_184;
  undefined4 *puStack_180;
  undefined4 *local_17c;
  int *local_178;
  char *pcStack_174;
  uint *local_170;
  uint *local_16c;
  int local_168;
  int *local_164;
  int iStack_160;
  int local_15c;
  undefined4 uStack_158;
  int *piStack_154;
  int local_150 [14];
  int *piStack_118;
  int *piStack_114;
  int iStack_110;
  undefined4 auStack_10c [3];
  uint local_100 [64];
  
  local_1a0 = (int *)0x0;
  local_100[0] = local_100[0] & 0xffffff00;
  local_168 = 0;
  local_1a8 = 0;
  local_194 = (int *)0x0;
  local_184 = (void *)0x0;
  local_178 = (int *)0x0;
  local_164 = (int *)0x0;
  iVar13 = *(int *)(param_1 + 4);
  local_170 = (uint *)0x0;
  local_1a4 = (undefined4 *)0x0;
  puVar11 = *(undefined4 **)(iVar13 + 0x20);
  if (((*(undefined4 **)(iVar13 + 0x20) == (undefined4 *)0x0) &&
      (puVar11 = local_1a4, *(int *)(iVar13 + 8) != 0)) && (*(int *)(iVar13 + 0x24) != 0)) {
    pvVar3 = (void *)FUN_100253c0(0xb0);
    if (pvVar3 == (void *)0x0) {
      local_1a4 = (undefined4 *)0x0;
    }
    else {
      local_1a4 = FUN_1001f0a0(pvVar3,*(int **)(*(int *)(param_1 + 4) + 8),
                               *(int **)(*(int *)(param_1 + 4) + 0x24));
    }
    if (local_1a8 != 0) {
      return -0x7ffbfffe;
    }
    local_1a8 = FUN_1000b0e0(param_1,local_1a4);
    puVar11 = local_1a4;
  }
  local_1a4 = puVar11;
  if (local_1a4 == (undefined4 *)0x0) {
    return -0x7ffbfffe;
  }
  if (local_1a8 != 0) {
    FUN_1001fb20(local_1a4,local_1a8);
    return 0;
  }
  FUN_10021350(local_1a4,param_1,local_150);
  if (((param_2 & 2) == 0) && (DAT_10035044 == (int *)0x0)) {
    *(undefined4 *)(*(int *)(param_1 + 4) + 0x98) = 1;
    return 0;
  }
  pvVar3 = (void *)FUN_100253c0(0x120);
  if (pvVar3 == (void *)0x0) {
    local_16c = (uint *)0x0;
  }
  else {
    local_16c = FUN_10002170(pvVar3,&local_1a8,(char)local_1a4[0x14],(uint)local_1a4);
  }
  uVar10 = local_100[0];
  if (local_1a8 != 0) goto LAB_100094eb;
  local_19c = (int *)0x0;
  local_198 = (int *)0x0;
  piVar9 = *(int **)(*(int *)(param_1 + 4) + 8);
  local_1a8 = (**(code **)(*piVar9 + 0xc))(piVar9,&DAT_10033698,&DAT_10033688,&local_19c);
  if (local_1a8 == 0) {
    local_1a8 = (**(code **)(*local_19c + 0x10))(local_19c,&local_164);
    if (local_1a8 != 0) {
      local_164 = (int *)0x0;
      goto LAB_10008fcd;
    }
    piVar9 = *(int **)(*(int *)(param_1 + 4) + 8);
    local_1a8 = (**(code **)(*piVar9 + 0xc))(piVar9,&DAT_100336b8,&DAT_100336a8,&local_198);
    if (local_1a8 == 0) {
      (**(code **)(*local_198 + 0xc))(local_198,auStack_10c);
    }
    else {
      auStack_10c[0] = 2;
    }
  }
  else {
LAB_10008fcd:
    auStack_10c[0] = 1;
  }
  if (local_19c != (int *)0x0) {
    (**(code **)(*local_19c + 8))(local_19c);
    local_19c = (int *)0x0;
  }
  if (local_198 != (int *)0x0) {
    (**(code **)(*local_198 + 8))(local_198);
    local_198 = (int *)0x0;
  }
  uVar10 = 0;
  local_1a8 = 0;
  local_15c = 0;
  local_17c = (undefined4 *)0x0;
  iStack_188 = 0;
  iStack_160 = 0;
  if (DAT_10035044 == (int *)0x0) {
    pcStack_174 = (char *)FUN_10019df0(param_1,&local_168,(LPSTR)local_100,local_1a4,
                                       (DWORD)local_16c,local_164,local_150,&local_1a8);
    if (local_1a8 != 0) goto LAB_100094eb;
    FUN_100214b0(param_1,(int)local_150);
    piStack_114 = (int *)0x0;
    DAT_10035044 = piStack_118;
    piVar9 = piStack_118 + 1;
    local_1a0 = piStack_118;
    iVar13 = *piVar9;
    piVar4 = piStack_118;
    while (iStack_188 = iStack_188 + 1, iVar13 != 0) {
      piVar4 = (int *)piVar4[1];
      iVar13 = piVar4[1];
    }
    if (piStack_118[2] == 2) {
      local_178 = (int *)FUN_1001fcf0(local_1a4,iStack_188 * 4 + 4,&local_1a8);
      if (local_1a8 != 0) goto LAB_100094eb;
      uVar10 = 0;
      piVar4 = local_178;
      if (0 < iStack_188) {
        do {
          uVar10 = uVar10 + 1;
          *piVar4 = piStack_118[6];
          piStack_118 = (int *)piStack_118[1];
          piVar4 = piVar4 + 1;
        } while ((int)uVar10 < iStack_188);
      }
      local_178[iStack_188] = -1;
      piStack_114 = local_178;
    }
    iVar13 = 0;
    if (*piVar9 == 0) {
      iStack_110 = 0;
    }
    else {
      local_17c = (undefined4 *)FUN_1001fcf0(local_1a4,iStack_188 * 4 + 4,&local_1a8);
      if (local_1a8 != 0) goto LAB_100094eb;
      if (iStack_110 == 0) {
        uVar10 = 0;
        uStack_18c = 0;
        piVar9 = *(int **)(*(int *)(param_1 + 4) + 0x28);
        (**(code **)(*piVar9 + 0x14))(piVar9,&local_15c);
        *local_17c = uStack_158;
        uStack_18c = 0;
        FUN_10022de0(*(int **)(*(int *)(param_1 + 4) + 8));
        puVar11 = local_1a4;
        pvVar3 = (void *)FUN_1001ae90(0x1c,local_1a4);
        if (pvVar3 == (void *)0x0) {
          puStack_180 = (undefined4 *)0x0;
        }
        else {
          puStack_180 = FUN_1001aed0(pvVar3,*(char **)(*(int *)(param_1 + 4) + 8),
                                     s_AlphaMania_Multi_Import_10035364,&DAT_10035380,
                                     s_Importing__10035384,0,puVar11);
        }
        FUN_1001b180(puStack_180,1,iStack_188);
        puVar11 = local_17c;
        do {
          DAT_10035044 = (int *)DAT_10035044[1];
          FUN_1001b020(puStack_180,(char *)DAT_10035044[4]);
          local_194 = (int *)0x68706c61;
          uStack_190 = 0x61;
          uStack_18f = 0;
          local_1a8 = FUN_10020710(local_1a4,(int)&local_194,&piStack_154);
          ppiVar5 = FUN_10023000(piStack_154,*(undefined4 **)(*(int *)(param_1 + 4) + 8));
          if (local_1a8 == 0) {
            puVar11[1] = uStack_18c;
            puVar11 = puVar11 + 1;
            uVar10 = uVar10 + 1;
            (*(code *)(*ppiVar5)[2])(ppiVar5);
          }
          else {
            iStack_160 = 1;
            if ((int)uVar10 < 1) {
              uStack_18c = 0;
              FUN_10022de0(*(int **)(*(int *)(param_1 + 4) + 8));
            }
            else {
              uStack_18c = puVar11[-1];
            }
          }
          iVar1 = iVar13 + 2;
          iVar13 = iVar13 + 1;
          FUN_1001b180(puStack_180,iVar1,iStack_188);
        } while (DAT_10035044[1] != 0);
        if (puStack_180 != (undefined4 *)0x0) {
          FUN_1001af50(puStack_180);
          FUN_1001aec0(puStack_180);
        }
      }
    }
    local_168 = local_1a0[2];
    if (pcStack_174 != (char *)0x0) {
      FUN_1001fd20(local_1a4,pcStack_174);
    }
    pcStack_174 = (char *)local_1a0[5];
    uVar7 = 0xffffffff;
    pcVar14 = (char *)local_1a0[4];
    do {
      pcVar15 = pcVar14;
      if (uVar7 == 0) break;
      uVar7 = uVar7 - 1;
      pcVar15 = pcVar14 + 1;
      cVar2 = *pcVar14;
      pcVar14 = pcVar15;
    } while (cVar2 != '\0');
    uVar7 = ~uVar7;
    puVar12 = (uint *)(pcVar15 + -uVar7);
    puVar16 = local_100;
    for (uVar8 = uVar7 >> 2; uVar8 != 0; uVar8 = uVar8 - 1) {
      *puVar16 = *puVar12;
      puVar12 = puVar12 + 1;
      puVar16 = puVar16 + 1;
    }
    for (uVar7 = uVar7 & 3; uVar7 != 0; uVar7 = uVar7 - 1) {
      *(char *)puVar16 = (char)*puVar12;
      puVar12 = (uint *)((int)puVar12 + 1);
      puVar16 = (uint *)((int)puVar16 + 1);
    }
    local_15c = 1;
    piVar9 = (int *)local_1a0[6];
    DAT_10035044 = local_1a0;
  }
  else {
    local_168 = DAT_10035044[2];
    uVar7 = 0xffffffff;
    pcStack_174 = (char *)DAT_10035044[5];
    piVar9 = (int *)DAT_10035044[6];
    pcVar14 = (char *)DAT_10035044[4];
    do {
      pcVar15 = pcVar14;
      if (uVar7 == 0) break;
      uVar7 = uVar7 - 1;
      pcVar15 = pcVar14 + 1;
      cVar2 = *pcVar14;
      pcVar14 = pcVar15;
    } while (cVar2 != '\0');
    uVar7 = ~uVar7;
    puVar12 = (uint *)(pcVar15 + -uVar7);
    puVar16 = local_100;
    for (uVar8 = uVar7 >> 2; uVar8 != 0; uVar8 = uVar8 - 1) {
      *puVar16 = *puVar12;
      puVar12 = puVar12 + 1;
      puVar16 = puVar16 + 1;
    }
    for (uVar7 = uVar7 & 3; uVar7 != 0; uVar7 = uVar7 - 1) {
      *(char *)puVar16 = (char)*puVar12;
      puVar12 = (uint *)((int)puVar12 + 1);
      puVar16 = (uint *)((int)puVar16 + 1);
    }
  }
  local_194 = FUN_1000c520(pcStack_174,local_168,piVar9,DAT_10035044[8],
                           (int *)(*(int *)(param_1 + 4) + 0x3c),
                           (int *)(*(int *)(param_1 + 4) + 0x40),&local_170,local_1a4,&local_1a8);
  if (local_1a8 == 0) {
    if (local_194 == (int *)0x0) {
      local_1a8 = -0x7ffbfffe;
    }
    else {
      if (local_170 == (uint *)0x0) {
        local_170 = local_100;
      }
      pvVar3 = (void *)FUN_10002df0(0x68,local_1a4);
      if (pvVar3 == (void *)0x0) {
        local_184 = (void *)0x0;
      }
      else {
        local_184 = FUN_100024a0(pvVar3,(int)local_194,param_1,&local_1a8);
      }
      if (local_1a8 == 0) {
        if (local_184 == (void *)0x0) {
          local_1a8 = -0x7ffbfffe;
        }
        if (local_1a8 == 0) {
          FUN_1001b8b0((void *)((int)local_184 + 0x28),(char *)local_170);
          FUN_10020680(local_1a4,*(undefined4 *)(*(int *)(param_1 + 4) + 0x28),(int)local_170);
          *(void **)(*(int *)(param_1 + 4) + 0x1c) = local_184;
          iVar13 = *(int *)(*(int *)(param_1 + 4) + 0x30);
          if ((iVar13 != 0) && (5 < (int)local_1a4[0x14])) {
            *(void **)(*(int *)(iVar13 + 4) + 0x1c) = local_184;
          }
          piVar9 = local_194 + 1;
          uVar6 = FUN_100063f0(piVar9);
          *(undefined4 *)(*(int *)(param_1 + 4) + 0x74) = uVar6;
          uVar6 = FUN_10006400((int)piVar9);
          *(undefined4 *)(*(int *)(param_1 + 4) + 0x78) = uVar6;
          uVar6 = FUN_10006410((int)piVar9);
          *(undefined4 *)(*(int *)(param_1 + 4) + 0x7c) = uVar6;
          uVar6 = FUN_10006420((int)piVar9);
          *(undefined4 *)(*(int *)(param_1 + 4) + 0x80) = uVar6;
          pvVar3 = *(void **)(*(int *)(param_1 + 4) + 0xa4);
          if (pvVar3 != (void *)0x0) {
            local_1a8 = FUN_10019bf0(pvVar3,local_1a4,param_1);
          }
        }
      }
    }
  }
LAB_100094eb:
  if (local_15c != 0) {
    if ((0 < (int)uVar10) && (local_17c != (undefined4 *)0x0)) {
      FUN_10022c50(*(int **)(*(int *)(param_1 + 4) + 8));
    }
    if (iStack_160 != 0) {
      FUN_1001fa40(local_1a4,0xc3);
    }
    if (local_1a0 != (int *)0x0) {
      FUN_1001c1e0(local_1a0);
    }
    DAT_10035044 = (int *)0x0;
  }
  if (local_19c != (int *)0x0) {
    (**(code **)(*local_19c + 8))(local_19c);
  }
  if (local_198 != (int *)0x0) {
    (**(code **)(*local_198 + 8))(local_198);
  }
  if (local_178 != (int *)0x0) {
    FUN_1001fd20(local_1a4,local_178);
  }
  if (local_16c != (uint *)0x0) {
    FUN_100021b0();
    FUN_100253b0(local_16c);
  }
  if ((local_1a8 != 0) && (DAT_10035044 == (int *)0x0)) {
    if (local_184 == (void *)0x0) {
      if (local_194 != (int *)0x0) {
        FUN_10003f60(local_194);
        FUN_100045a0((int)local_194);
      }
    }
    else {
      FUN_100026b0((int)local_184);
      FUN_10002e20((int)local_184);
    }
    if (local_1a8 == -9) {
      local_1a8 = -0x7ffbffec;
    }
    else {
      FUN_1001fb20(local_1a4,local_1a8);
    }
  }
  return local_1a8;
}


