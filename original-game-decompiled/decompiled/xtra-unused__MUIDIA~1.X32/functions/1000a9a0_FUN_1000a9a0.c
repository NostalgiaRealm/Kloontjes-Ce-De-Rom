
/* ==== FUN_1000a9a0 @ 1000a9a0 ==== 
 * signature: int __stdcall FUN_1000a9a0(int param_1)
 * body: 1000a9a0-1000ad34;1000ad4b-1000adbd;1000adc6-1000af6f
 */

/* WARNING: Removing unreachable block (ram,0x1000adcc) */
/* WARNING: Removing unreachable block (ram,0x1000adaf) */
/* WARNING: Removing unreachable block (ram,0x1000af51) */

int FUN_1000a9a0(int param_1)

{
  char cVar1;
  char *pcVar2;
  char *pcVar3;
  int iVar4;
  int *piVar5;
  char *pcVar6;
  int *extraout_ECX;
  uint uVar7;
  uint uVar8;
  uint uVar9;
  int *unaff_EDI;
  undefined4 *unaff_FS_OFFSET;
  char local_12a4 [1023];
  undefined1 local_ea5;
  undefined1 local_ea4 [396];
  undefined1 local_d18 [396];
  undefined1 local_b8c [396];
  undefined1 local_a00 [396];
  undefined1 local_874 [396];
  undefined1 local_6e8 [396];
  undefined1 local_55c [396];
  int local_3d0 [66];
  int local_2c8 [66];
  int local_1c0 [66];
  undefined1 local_b8 [28];
  undefined1 local_9c [28];
  undefined1 local_80 [4];
  undefined4 uStackY_7c;
  char *local_64;
  undefined4 local_60;
  undefined4 local_5c;
  char *pcVar10;
  undefined4 local_10;
  code *pcStack_c;
  uint local_8;
  
  local_10 = *unaff_FS_OFFSET;
  local_8 = 0xffffffff;
  pcStack_c = FUN_1000afc5;
  *unaff_FS_OFFSET = &local_10;
  FUN_10019480();
  local_64 = (char *)0x0;
  local_60 = 0;
  local_5c = 0;
  local_8 = 0;
  if (*extraout_ECX != 3) {
    FUN_10017860(local_ea4,s_not_in_valid_state_1002a50c,(char *)0x0,0,0x800407d2);
    __CxxThrowException_8(local_ea4,&DAT_10021e98);
  }
  FUN_10003150(local_3d0,DAT_1002b19c);
  pcVar10 = &DAT_00000005;
  pcVar2 = (char *)(**(code **)(local_3d0[0] + 4))();
  uVar7 = 0xffffffff;
  pcVar6 = pcVar2;
  do {
    if (uVar7 == 0) break;
    uVar7 = uVar7 - 1;
    cVar1 = *pcVar6;
    pcVar6 = pcVar6 + 1;
  } while (cVar1 != '\0');
  uVar7 = ~uVar7 + 1;
  pcVar3 = (char *)FUN_10013c20(uVar7);
  pcVar6 = pcVar3;
  for (uVar8 = uVar7 >> 2; uVar8 != 0; uVar8 = uVar8 - 1) {
    pcVar6[0] = '\0';
    pcVar6[1] = '\0';
    pcVar6[2] = '\0';
    pcVar6[3] = '\0';
    pcVar6 = pcVar6 + 4;
  }
  for (uVar8 = uVar7 & 3; uVar8 != 0; uVar8 = uVar8 - 1) {
    *pcVar6 = '\0';
    pcVar6 = pcVar6 + 1;
  }
  uVar8 = 0xffffffff;
  do {
    pcVar6 = pcVar2;
    if (uVar8 == 0) break;
    uVar8 = uVar8 - 1;
    pcVar6 = pcVar2 + 1;
    cVar1 = *pcVar2;
    pcVar2 = pcVar6;
  } while (cVar1 != '\0');
  uVar8 = ~uVar8;
  pcVar2 = pcVar6 + -uVar8;
  pcVar6 = pcVar3 + 1;
  for (uVar9 = uVar8 >> 2; uVar9 != 0; uVar9 = uVar9 - 1) {
    *(undefined4 *)pcVar6 = *(undefined4 *)pcVar2;
    pcVar2 = pcVar2 + 4;
    pcVar6 = pcVar6 + 4;
  }
  for (uVar8 = uVar8 & 3; uVar8 != 0; uVar8 = uVar8 - 1) {
    *pcVar6 = *pcVar2;
    pcVar2 = pcVar2 + 1;
    pcVar6 = pcVar6 + 1;
  }
  if (uVar7 < 0x100) {
    *pcVar3 = (char)uVar7 + -2;
  }
  else {
    *pcVar3 = -1;
  }
  uVar7 = 0xffffffff;
  pcVar2 = pcVar3 + 1;
  do {
    pcVar6 = pcVar2;
    if (uVar7 == 0) break;
    uVar7 = uVar7 - 1;
    pcVar6 = pcVar2 + 1;
    cVar1 = *pcVar2;
    pcVar2 = pcVar6;
  } while (cVar1 != '\0');
  uVar7 = ~uVar7;
  pcVar2 = pcVar6 + -uVar7;
  pcVar6 = local_12a4;
  for (uVar8 = uVar7 >> 2; uVar8 != 0; uVar8 = uVar8 - 1) {
    *(undefined4 *)pcVar6 = *(undefined4 *)pcVar2;
    pcVar2 = pcVar2 + 4;
    pcVar6 = pcVar6 + 4;
  }
  for (uVar7 = uVar7 & 3; uVar7 != 0; uVar7 = uVar7 - 1) {
    *pcVar6 = *pcVar2;
    pcVar2 = pcVar2 + 1;
    pcVar6 = pcVar6 + 1;
  }
  local_8 = local_8 & 0xffffff00;
  FUN_1000af80();
  if (1 < *(int *)(param_1 + 0x14)) {
    local_64 = *(char **)(*(int *)(param_1 + 0x18) + 8);
    local_60 = *(undefined4 *)(*(int *)(param_1 + 0x18) + 0xc);
    FUN_100158c0(local_b8,&local_64,0);
    local_8 = CONCAT31(local_8._1_3_,2);
    iVar4 = FUN_10015e10(local_b8,(undefined4 *)&stack0xffffffdc);
    if (iVar4 != 0) {
      FUN_100181f0(local_d18,(char *)0x0,(char *)0x0,0,iVar4);
      __CxxThrowException_8(local_d18,&DAT_10022560);
    }
    uVar7 = 0xffffffff;
    pcVar2 = pcVar10;
    do {
      if (uVar7 == 0) break;
      uVar7 = uVar7 - 1;
      cVar1 = *pcVar2;
      pcVar2 = pcVar2 + 1;
    } while (cVar1 != '\0');
    if (~uVar7 - 1 < 0x3ff) {
      uVar7 = 0xffffffff;
      do {
        pcVar2 = pcVar10;
        if (uVar7 == 0) break;
        uVar7 = uVar7 - 1;
        pcVar2 = pcVar10 + 1;
        cVar1 = *pcVar10;
        pcVar10 = pcVar2;
      } while (cVar1 != '\0');
      uVar7 = ~uVar7;
      pcVar10 = pcVar2 + -uVar7;
      pcVar2 = local_12a4;
      for (uVar8 = uVar7 >> 2; uVar8 != 0; uVar8 = uVar8 - 1) {
        *(undefined4 *)pcVar2 = *(undefined4 *)pcVar10;
        pcVar10 = pcVar10 + 4;
        pcVar2 = pcVar2 + 4;
      }
      for (uVar7 = uVar7 & 3; uVar7 != 0; uVar7 = uVar7 - 1) {
        *pcVar2 = *pcVar10;
        pcVar10 = pcVar10 + 1;
        pcVar2 = pcVar2 + 1;
      }
    }
    else {
      _strncpy(local_12a4,pcVar10,0x3ff);
      local_ea5 = 0;
    }
    local_8 = local_8 & 0xffffff00;
    FUN_1000ad35();
  }
  if (2 < *(int *)(param_1 + 0x14)) {
    local_5c = *(undefined4 *)(*(int *)(param_1 + 0x18) + 0x10);
    FUN_100158c0(local_9c,&local_5c,1);
    local_8 = CONCAT31(local_8._1_3_,3);
    iVar4 = FUN_100162e0(local_9c,&stack0xffffffd8);
    if (iVar4 != 0) {
      FUN_100181f0(local_b8c,(char *)0x0,(char *)0x0,0,iVar4);
      __CxxThrowException_8(local_b8c,&DAT_10022560);
    }
    local_8 = local_8 & 0xffffff00;
    FUN_1000ad40();
  }
  piVar5 = (int *)FUN_10018610();
  (**(code **)(*piVar5 + 0xc))();
  FUN_10017f30(local_a00,(char *)0x0,(char *)0x0,0,0x80040002);
  __CxxThrowException_8(local_a00,&DAT_10022248);
  piVar5 = (int *)FUN_10018610();
  (**(code **)(*piVar5 + 0xc))();
  if (unaff_EDI == (int *)0x0) {
    FUN_10003150(local_2c8,DAT_1002b19c);
    pcVar10 = (char *)(**(code **)(local_2c8[0] + 4))();
    uVar7 = 0xffffffff;
    pcVar2 = pcVar10;
    do {
      if (uVar7 == 0) break;
      uVar7 = uVar7 - 1;
      cVar1 = *pcVar2;
      pcVar2 = pcVar2 + 1;
    } while (cVar1 != '\0');
    uVar7 = ~uVar7 + 1;
    pcVar6 = (char *)FUN_10013c20(uVar7);
    pcVar2 = pcVar6;
    for (uVar8 = uVar7 >> 2; uVar8 != 0; uVar8 = uVar8 - 1) {
      pcVar2[0] = '\0';
      pcVar2[1] = '\0';
      pcVar2[2] = '\0';
      pcVar2[3] = '\0';
      pcVar2 = pcVar2 + 4;
    }
    for (uVar8 = uVar7 & 3; uVar8 != 0; uVar8 = uVar8 - 1) {
      *pcVar2 = '\0';
      pcVar2 = pcVar2 + 1;
    }
    uVar8 = 0xffffffff;
    do {
      pcVar2 = pcVar10;
      if (uVar8 == 0) break;
      uVar8 = uVar8 - 1;
      pcVar2 = pcVar10 + 1;
      cVar1 = *pcVar10;
      pcVar10 = pcVar2;
    } while (cVar1 != '\0');
    uVar8 = ~uVar8;
    pcVar10 = pcVar2 + -uVar8;
    pcVar2 = pcVar6 + 1;
    for (uVar9 = uVar8 >> 2; uVar9 != 0; uVar9 = uVar9 - 1) {
      *(undefined4 *)pcVar2 = *(undefined4 *)pcVar10;
      pcVar10 = pcVar10 + 4;
      pcVar2 = pcVar2 + 4;
    }
    for (uVar8 = uVar8 & 3; uVar8 != 0; uVar8 = uVar8 - 1) {
      *pcVar2 = *pcVar10;
      pcVar10 = pcVar10 + 1;
      pcVar2 = pcVar2 + 1;
    }
    if (uVar7 < 0x100) {
      *pcVar6 = (char)uVar7 + -2;
    }
    else {
      *pcVar6 = -1;
    }
    local_8._0_1_ = 4;
    local_5c = 0x1000ad73;
    FUN_10017f30(local_874,(char *)0x1,(char *)0x0,0,0x80040002);
    __CxxThrowException_8(local_874,&DAT_10022248);
    local_8 = (uint)local_8._1_3_ << 8;
    FUN_1000adbe();
  }
  local_60 = 0x1000ada3;
  (**(code **)(*unaff_EDI + 0xc))();
  local_60 = 0x3ff;
  local_64 = local_12a4;
  iVar4 = (**(code **)(*unaff_EDI + 0x4c))();
  if (iVar4 != 0) {
    FUN_10003150(local_1c0,DAT_1002b19c);
    pcVar10 = (char *)(**(code **)(local_1c0[0] + 4))();
    uVar7 = 0xffffffff;
    pcVar2 = pcVar10;
    do {
      if (uVar7 == 0) break;
      uVar7 = uVar7 - 1;
      cVar1 = *pcVar2;
      pcVar2 = pcVar2 + 1;
    } while (cVar1 != '\0');
    uVar7 = ~uVar7 + 1;
    pcVar6 = (char *)FUN_10013c20(uVar7);
    pcVar2 = pcVar6;
    for (uVar8 = uVar7 >> 2; uVar8 != 0; uVar8 = uVar8 - 1) {
      pcVar2[0] = '\0';
      pcVar2[1] = '\0';
      pcVar2[2] = '\0';
      pcVar2[3] = '\0';
      pcVar2 = pcVar2 + 4;
    }
    for (uVar8 = uVar7 & 3; uVar8 != 0; uVar8 = uVar8 - 1) {
      *pcVar2 = '\0';
      pcVar2 = pcVar2 + 1;
    }
    uVar8 = 0xffffffff;
    do {
      pcVar2 = pcVar10;
      if (uVar8 == 0) break;
      uVar8 = uVar8 - 1;
      pcVar2 = pcVar10 + 1;
      cVar1 = *pcVar10;
      pcVar10 = pcVar2;
    } while (cVar1 != '\0');
    uVar8 = ~uVar8;
    pcVar10 = pcVar2 + -uVar8;
    pcVar2 = pcVar6 + 1;
    for (uVar9 = uVar8 >> 2; uVar9 != 0; uVar9 = uVar9 - 1) {
      *(undefined4 *)pcVar2 = *(undefined4 *)pcVar10;
      pcVar10 = pcVar10 + 4;
      pcVar2 = pcVar2 + 4;
    }
    for (uVar8 = uVar8 & 3; uVar8 != 0; uVar8 = uVar8 - 1) {
      *pcVar2 = *pcVar10;
      pcVar10 = pcVar10 + 1;
      pcVar2 = pcVar2 + 1;
    }
    if (uVar7 < 0x100) {
      *pcVar6 = (char)uVar7 + -2;
    }
    else {
      *pcVar6 = -1;
    }
    local_8._0_1_ = 5;
    uStackY_7c = 0x1000aebb;
    FUN_10017f30(local_6e8,pcVar6 + 1,(char *)0x0,0,0x80040002);
    __CxxThrowException_8(local_6e8,&DAT_10022248);
    local_8 = (uint)local_8._1_3_ << 8;
    FUN_1000af70();
  }
  FUN_100158c0(local_80,param_1 + 0xc,0);
  local_8 = CONCAT31(local_8._1_3_,6);
  iVar4 = FUN_10015be0(local_80,local_12a4,0);
  if (iVar4 != 0) {
    uStackY_7c = 0x1000af14;
    FUN_100181f0(local_55c,(char *)0x0,(char *)0x0,0,iVar4);
    __CxxThrowException_8(local_55c,&DAT_10022560);
  }
  local_8 = local_8 & 0xffffff00;
  FUN_1000af78();
  local_8 = 0xffffffff;
  if (unaff_EDI != (int *)0x0) {
    (**(code **)(*unaff_EDI + 8))();
  }
  *unaff_FS_OFFSET = local_10;
  return iVar4;
}


