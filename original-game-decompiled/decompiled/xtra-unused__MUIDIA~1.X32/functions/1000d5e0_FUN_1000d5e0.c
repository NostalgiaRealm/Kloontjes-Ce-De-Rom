
/* ==== FUN_1000d5e0 @ 1000d5e0 ==== 
 * signature: int __fastcall FUN_1000d5e0(int param_1)
 * body: 1000d5e0-1000dbac
 */

int __fastcall FUN_1000d5e0(int param_1)

{
  char cVar1;
  undefined *puVar2;
  undefined4 *puVar3;
  char *pcVar4;
  undefined4 *puVar5;
  int *piVar6;
  int iVar7;
  uint uVar8;
  uint uVar9;
  uint uVar10;
  char *pcVar11;
  undefined4 *unaff_FS_OFFSET;
  int local_644 [66];
  undefined1 local_53c [132];
  int local_4b8 [65];
  int *local_3b4;
  int local_3b0 [65];
  int *local_2ac;
  undefined1 local_2a8 [132];
  int local_224 [65];
  undefined4 *local_120;
  int local_11c [64];
  undefined **local_1c;
  char *local_18;
  int local_14;
  undefined4 local_10;
  code *pcStack_c;
  undefined4 local_8;
  
  local_10 = *unaff_FS_OFFSET;
  local_8 = 0xffffffff;
  pcStack_c = FUN_1000dbf2;
  *unaff_FS_OFFSET = &local_10;
  local_3b4 = (int *)(param_1 + 4);
  *local_3b4 = 0;
  local_2ac = (int *)(param_1 + 8);
  *(undefined1 *)(param_1 + 0xa4c) = 0;
  *(undefined4 *)(param_1 + 0xa50) = 0;
  *local_2ac = 0;
  *(undefined4 *)(param_1 + 0xa54) = 0;
  *(undefined4 *)(param_1 + 0xa58) = 0;
  local_14 = param_1;
  puVar3 = (undefined4 *)FUN_10013c20(0x28);
  *(undefined4 **)(local_14 + 0xc) = puVar3;
  for (iVar7 = 10; iVar7 != 0; iVar7 = iVar7 + -1) {
    *puVar3 = 0;
    puVar3 = puVar3 + 1;
  }
  puVar3 = (undefined4 *)(local_14 + 0x10);
  for (iVar7 = 0x8f; puVar2 = PTR_s_CMuiUrlImplement_1002afb4, iVar7 != 0; iVar7 = iVar7 + -1) {
    *puVar3 = 0;
    puVar3 = puVar3 + 1;
  }
  local_18 = (char *)0x0;
  local_1c = &PTR_FUN_10020868;
  FUN_10003150(local_224,DAT_1002b19c);
  pcVar4 = (char *)(**(code **)(local_224[0] + 4))(puVar2,5);
  uVar8 = 0xffffffff;
  pcVar11 = pcVar4;
  do {
    if (uVar8 == 0) break;
    uVar8 = uVar8 - 1;
    cVar1 = *pcVar11;
    pcVar11 = pcVar11 + 1;
  } while (cVar1 != '\0');
  uVar8 = ~uVar8 + 1;
  local_18 = (char *)FUN_10013c20(uVar8);
  pcVar11 = local_18;
  for (uVar9 = uVar8 >> 2; uVar9 != 0; uVar9 = uVar9 - 1) {
    pcVar11[0] = '\0';
    pcVar11[1] = '\0';
    pcVar11[2] = '\0';
    pcVar11[3] = '\0';
    pcVar11 = pcVar11 + 4;
  }
  for (uVar9 = uVar8 & 3; uVar9 != 0; uVar9 = uVar9 - 1) {
    *pcVar11 = '\0';
    pcVar11 = pcVar11 + 1;
  }
  uVar9 = 0xffffffff;
  do {
    pcVar11 = pcVar4;
    if (uVar9 == 0) break;
    uVar9 = uVar9 - 1;
    pcVar11 = pcVar4 + 1;
    cVar1 = *pcVar4;
    pcVar4 = pcVar11;
  } while (cVar1 != '\0');
  uVar9 = ~uVar9;
  pcVar4 = pcVar11 + -uVar9;
  pcVar11 = local_18 + 1;
  for (uVar10 = uVar9 >> 2; uVar10 != 0; uVar10 = uVar10 - 1) {
    *(undefined4 *)pcVar11 = *(undefined4 *)pcVar4;
    pcVar4 = pcVar4 + 4;
    pcVar11 = pcVar11 + 4;
  }
  for (uVar9 = uVar9 & 3; uVar9 != 0; uVar9 = uVar9 - 1) {
    *pcVar11 = *pcVar4;
    pcVar4 = pcVar4 + 1;
    pcVar11 = pcVar11 + 1;
  }
  if (uVar8 < 0x100) {
    *local_18 = (char)uVar8 + -2;
  }
  else {
    *local_18 = -1;
  }
  uVar8 = 0xffffffff;
  pcVar4 = local_18 + 1;
  do {
    pcVar11 = pcVar4;
    if (uVar8 == 0) break;
    uVar8 = uVar8 - 1;
    pcVar11 = pcVar4 + 1;
    cVar1 = *pcVar4;
    pcVar4 = pcVar11;
  } while (cVar1 != '\0');
  uVar8 = ~uVar8;
  pcVar4 = pcVar11 + -uVar8;
  pcVar11 = (char *)(local_14 + 0x24c);
  for (uVar9 = uVar8 >> 2; uVar9 != 0; uVar9 = uVar9 - 1) {
    *(undefined4 *)pcVar11 = *(undefined4 *)pcVar4;
    pcVar4 = pcVar4 + 4;
    pcVar11 = pcVar11 + 4;
  }
  for (uVar8 = uVar8 & 3; uVar8 != 0; uVar8 = uVar8 - 1) {
    *pcVar11 = *pcVar4;
    pcVar4 = pcVar4 + 1;
    pcVar11 = pcVar11 + 1;
  }
  local_8 = 0xffffffff;
  FUN_1000dbfc();
  puVar2 = PTR_s_CMuiUrlImplement_1002afb4;
  local_18 = (char *)0x0;
  local_1c = &PTR_FUN_10020868;
  FUN_10003150(local_224,DAT_1002b19c);
  pcVar4 = (char *)(**(code **)(local_224[0] + 4))(puVar2,5);
  uVar8 = 0xffffffff;
  pcVar11 = pcVar4;
  do {
    if (uVar8 == 0) break;
    uVar8 = uVar8 - 1;
    cVar1 = *pcVar11;
    pcVar11 = pcVar11 + 1;
  } while (cVar1 != '\0');
  uVar8 = ~uVar8 + 1;
  local_18 = (char *)FUN_10013c20(uVar8);
  pcVar11 = local_18;
  for (uVar9 = uVar8 >> 2; uVar9 != 0; uVar9 = uVar9 - 1) {
    pcVar11[0] = '\0';
    pcVar11[1] = '\0';
    pcVar11[2] = '\0';
    pcVar11[3] = '\0';
    pcVar11 = pcVar11 + 4;
  }
  for (uVar9 = uVar8 & 3; uVar9 != 0; uVar9 = uVar9 - 1) {
    *pcVar11 = '\0';
    pcVar11 = pcVar11 + 1;
  }
  uVar9 = 0xffffffff;
  do {
    pcVar11 = pcVar4;
    if (uVar9 == 0) break;
    uVar9 = uVar9 - 1;
    pcVar11 = pcVar4 + 1;
    cVar1 = *pcVar4;
    pcVar4 = pcVar11;
  } while (cVar1 != '\0');
  uVar9 = ~uVar9;
  pcVar4 = pcVar11 + -uVar9;
  pcVar11 = local_18 + 1;
  for (uVar10 = uVar9 >> 2; uVar10 != 0; uVar10 = uVar10 - 1) {
    *(undefined4 *)pcVar11 = *(undefined4 *)pcVar4;
    pcVar4 = pcVar4 + 4;
    pcVar11 = pcVar11 + 4;
  }
  for (uVar9 = uVar9 & 3; uVar9 != 0; uVar9 = uVar9 - 1) {
    *pcVar11 = *pcVar4;
    pcVar4 = pcVar4 + 1;
    pcVar11 = pcVar11 + 1;
  }
  if (uVar8 < 0x100) {
    *local_18 = (char)uVar8 + -2;
  }
  else {
    *local_18 = -1;
  }
  uVar8 = 0xffffffff;
  pcVar4 = local_18 + 1;
  do {
    pcVar11 = pcVar4;
    if (uVar8 == 0) break;
    uVar8 = uVar8 - 1;
    pcVar11 = pcVar4 + 1;
    cVar1 = *pcVar4;
    pcVar4 = pcVar11;
  } while (cVar1 != '\0');
  uVar8 = ~uVar8;
  pcVar4 = pcVar11 + -uVar8;
  pcVar11 = (char *)(local_14 + 0x64c);
  for (uVar9 = uVar8 >> 2; uVar9 != 0; uVar9 = uVar9 - 1) {
    *(undefined4 *)pcVar11 = *(undefined4 *)pcVar4;
    pcVar4 = pcVar4 + 4;
    pcVar11 = pcVar11 + 4;
  }
  for (uVar8 = uVar8 & 3; uVar8 != 0; uVar8 = uVar8 - 1) {
    *pcVar11 = *pcVar4;
    pcVar4 = pcVar4 + 1;
    pcVar11 = pcVar11 + 1;
  }
  local_8 = 0xffffffff;
  FUN_1000dbea();
  puVar3 = (undefined4 *)FUN_10013c20(8);
  puVar2 = PTR_s_CMuiUrlImplement_1002afb4;
  local_8 = 2;
  local_120 = puVar3;
  if (puVar3 == (undefined4 *)0x0) {
    puVar3 = (undefined4 *)0x0;
  }
  else {
    puVar3[1] = 0;
    *puVar3 = &PTR_FUN_10020868;
    FUN_10003150(local_644,DAT_1002b19c);
    pcVar4 = (char *)(**(code **)(local_644[0] + 4))(puVar2,1);
    uVar8 = 0xffffffff;
    pcVar11 = pcVar4;
    do {
      if (uVar8 == 0) break;
      uVar8 = uVar8 - 1;
      cVar1 = *pcVar11;
      pcVar11 = pcVar11 + 1;
    } while (cVar1 != '\0');
    local_18 = (char *)(~uVar8 + 1);
    puVar5 = (undefined4 *)FUN_10013c20(local_18);
    uVar8 = (uint)local_18 >> 2;
    puVar3[1] = puVar5;
    for (; uVar8 != 0; uVar8 = uVar8 - 1) {
      *puVar5 = 0;
      puVar5 = puVar5 + 1;
    }
    for (uVar8 = (uint)local_18 & 3; uVar8 != 0; uVar8 = uVar8 - 1) {
      *(undefined1 *)puVar5 = 0;
      puVar5 = (undefined4 *)((int)puVar5 + 1);
    }
    uVar8 = 0xffffffff;
    do {
      pcVar11 = pcVar4;
      if (uVar8 == 0) break;
      uVar8 = uVar8 - 1;
      pcVar11 = pcVar4 + 1;
      cVar1 = *pcVar4;
      pcVar4 = pcVar11;
    } while (cVar1 != '\0');
    uVar8 = ~uVar8;
    pcVar4 = pcVar11 + -uVar8;
    pcVar11 = (char *)(puVar3[1] + 1);
    for (uVar9 = uVar8 >> 2; uVar9 != 0; uVar9 = uVar9 - 1) {
      *(undefined4 *)pcVar11 = *(undefined4 *)pcVar4;
      pcVar4 = pcVar4 + 4;
      pcVar11 = pcVar11 + 4;
    }
    for (uVar8 = uVar8 & 3; uVar8 != 0; uVar8 = uVar8 - 1) {
      *pcVar11 = *pcVar4;
      pcVar4 = pcVar4 + 1;
      pcVar11 = pcVar11 + 1;
    }
    if (local_18 < (char *)0x100) {
      *(char *)puVar3[1] = (char)local_18 + -2;
    }
    else {
      *(undefined1 *)puVar3[1] = 0xff;
    }
  }
  local_8 = 0xffffffff;
  *(undefined4 **)(local_14 + 0xa50) = puVar3;
  local_18 = (char *)FUN_10013c20(8);
  puVar2 = PTR_s_CMuiUrlImplement_1002afb4;
  local_8 = 3;
  if (local_18 == (char *)0x0) {
    pcVar4 = (char *)0x0;
  }
  else {
    *(undefined4 *)((int)local_18 + 4) = 0;
    *(undefined ***)local_18 = &PTR_FUN_10020868;
    FUN_10003150(local_224,DAT_1002b19c);
    pcVar4 = (char *)(**(code **)(local_224[0] + 4))(puVar2,2);
    uVar8 = 0xffffffff;
    pcVar11 = pcVar4;
    do {
      if (uVar8 == 0) break;
      uVar8 = uVar8 - 1;
      cVar1 = *pcVar11;
      pcVar11 = pcVar11 + 1;
    } while (cVar1 != '\0');
    uVar8 = ~uVar8 + 1;
    puVar3 = (undefined4 *)FUN_10013c20(uVar8);
    *(undefined4 **)((int)local_18 + 4) = puVar3;
    for (uVar9 = uVar8 >> 2; uVar9 != 0; uVar9 = uVar9 - 1) {
      *puVar3 = 0;
      puVar3 = puVar3 + 1;
    }
    for (uVar9 = uVar8 & 3; uVar9 != 0; uVar9 = uVar9 - 1) {
      *(undefined1 *)puVar3 = 0;
      puVar3 = (undefined4 *)((int)puVar3 + 1);
    }
    uVar9 = 0xffffffff;
    do {
      pcVar11 = pcVar4;
      if (uVar9 == 0) break;
      uVar9 = uVar9 - 1;
      pcVar11 = pcVar4 + 1;
      cVar1 = *pcVar4;
      pcVar4 = pcVar11;
    } while (cVar1 != '\0');
    uVar9 = ~uVar9;
    pcVar4 = pcVar11 + -uVar9;
    pcVar11 = (char *)(*(int *)((int)local_18 + 4) + 1);
    for (uVar10 = uVar9 >> 2; uVar10 != 0; uVar10 = uVar10 - 1) {
      *(undefined4 *)pcVar11 = *(undefined4 *)pcVar4;
      pcVar4 = pcVar4 + 4;
      pcVar11 = pcVar11 + 4;
    }
    for (uVar9 = uVar9 & 3; uVar9 != 0; uVar9 = uVar9 - 1) {
      *pcVar11 = *pcVar4;
      pcVar4 = pcVar4 + 1;
      pcVar11 = pcVar11 + 1;
    }
    pcVar4 = local_18;
    if (uVar8 < 0x100) {
      **(char **)((int)local_18 + 4) = (char)uVar8 + -2;
    }
    else {
      **(undefined1 **)((int)local_18 + 4) = 0xff;
    }
  }
  local_8 = 0xffffffff;
  *(char **)(local_14 + 0xa54) = pcVar4;
  puVar5 = (undefined4 *)FUN_10013c20(8);
  puVar2 = PTR_s_CMuiUrlImplement_1002afb4;
  local_8 = 4;
  puVar3 = (undefined4 *)0x0;
  local_120 = puVar5;
  if (puVar5 != (undefined4 *)0x0) {
    puVar5[1] = 0;
    *puVar5 = &PTR_FUN_10020868;
    FUN_10003150(local_11c,DAT_1002b19c);
    pcVar4 = (char *)(**(code **)(local_11c[0] + 4))(puVar2,3);
    FUN_100047b0(puVar5,pcVar4);
    puVar3 = puVar5;
  }
  local_8 = 0xffffffff;
  *(undefined4 **)(local_14 + 0xa58) = puVar3;
  piVar6 = (int *)FUN_10018610();
  (**(code **)(*piVar6 + 0xc))(piVar6,&DAT_100206f8,&DAT_100206b8,local_3b4);
  puVar2 = PTR_s_CMuiUrlImplement_1002afb4;
  if (*local_3b4 == 0) {
    local_18 = (char *)0x0;
    local_1c = &PTR_FUN_10020868;
    FUN_10003150(local_4b8,DAT_1002b19c);
    pcVar4 = (char *)(**(code **)(local_4b8[0] + 4))(puVar2,6);
    FUN_100047b0(&local_1c,pcVar4);
    local_8 = 5;
    FUN_10017f30(local_2a8,(char *)((int)local_18 + 1),(char *)0x0,0,0x80040002);
    __CxxThrowException_8(local_2a8,&DAT_10022248);
    local_8 = 0xffffffff;
    FUN_1000dbad();
  }
  piVar6 = (int *)FUN_10018610();
  (**(code **)(*piVar6 + 0xc))(piVar6,&DAT_10020718,&DAT_100202c8,local_2ac);
  puVar2 = PTR_s_CMuiUrlImplement_1002afb4;
  if (*local_2ac == 0) {
    local_18 = (char *)0x0;
    local_1c = &PTR_FUN_10020868;
    FUN_10003150(local_3b0,DAT_1002b19c);
    pcVar4 = (char *)(**(code **)(local_3b0[0] + 4))(puVar2,7);
    FUN_100047b0(&local_1c,pcVar4);
    local_8 = 6;
    FUN_10017f30(local_53c,(char *)((int)local_18 + 1),(char *)0x0,0,0x80040002);
    __CxxThrowException_8(local_53c,&DAT_10022248);
    local_8 = 0xffffffff;
    FUN_1000dbb5();
  }
  *unaff_FS_OFFSET = local_10;
  return local_14;
}


