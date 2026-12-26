
/* ==== FUN_10003e90 @ 10003e90 ==== 
 * signature: int * __fastcall FUN_10003e90(int * param_1)
 * body: 10003e90-10004139;10004145-1000425b;10004264-10004718
 */

int * __fastcall FUN_10003e90(int *param_1)

{
  char cVar1;
  undefined *puVar2;
  undefined4 *puVar3;
  int *piVar4;
  char *pcVar5;
  undefined4 *puVar6;
  int iVar7;
  uint uVar8;
  uint uVar9;
  uint uVar10;
  char *pcVar11;
  undefined4 *unaff_FS_OFFSET;
  undefined1 local_53c [396];
  undefined1 local_3b0 [132];
  int local_32c [65];
  undefined4 *local_228;
  int local_224 [64];
  undefined **local_124;
  char *local_120;
  int local_11c [64];
  undefined **local_1c;
  int *local_18;
  int *local_14;
  undefined4 local_10;
  code *pcStack_c;
  undefined4 local_8;
  
  local_10 = *unaff_FS_OFFSET;
  local_8 = 0xffffffff;
  pcStack_c = FUN_10004770;
  *unaff_FS_OFFSET = &local_10;
  *param_1 = 0;
  param_1[1] = 0;
  local_18 = param_1 + 1;
  param_1[0x92] = 0;
  param_1[0x94] = 0;
  param_1[0x93] = 1;
  param_1[0x95] = 0;
  param_1[0x96] = 0;
  param_1[0x97] = 0;
  param_1[0x98] = 0;
  param_1[0x99] = 0;
  param_1[0x9a] = 0;
  param_1[0x9b] = 0;
  param_1[0x9c] = 0;
  param_1[0x9d] = 0;
  param_1[0x9e] = 0;
  param_1[0x9f] = 1;
  *(undefined1 *)(param_1 + 0xa1) = 0;
  param_1[0xa0] = -1;
  local_14 = param_1;
  puVar3 = (undefined4 *)FUN_10013c20(0x28);
  local_14[2] = (int)puVar3;
  for (iVar7 = 10; iVar7 != 0; iVar7 = iVar7 + -1) {
    *puVar3 = 0;
    puVar3 = puVar3 + 1;
  }
  piVar4 = local_14 + 3;
  for (iVar7 = 0x8f; iVar7 != 0; iVar7 = iVar7 + -1) {
    *piVar4 = 0;
    piVar4 = piVar4 + 1;
  }
  *(undefined1 *)((int)local_14 + 0x285) = 0;
  *(undefined1 *)((int)local_14 + 0x2c5) = 0;
  piVar4 = (int *)FUN_10018610();
  (**(code **)(*piVar4 + 0xc))(piVar4,&DAT_100206f8,&DAT_100206b8,local_14);
  puVar2 = PTR_s_CMuiAlertImplement_100287ec;
  if (*local_14 == 0) {
    local_120 = (char *)0x0;
    local_124 = &PTR_FUN_10020868;
    FUN_10003150(local_32c,DAT_1002b19c);
    pcVar5 = (char *)(**(code **)(local_32c[0] + 4))(puVar2,8);
    uVar8 = 0xffffffff;
    pcVar11 = pcVar5;
    do {
      if (uVar8 == 0) break;
      uVar8 = uVar8 - 1;
      cVar1 = *pcVar11;
      pcVar11 = pcVar11 + 1;
    } while (cVar1 != '\0');
    uVar8 = ~uVar8 + 1;
    local_120 = (char *)FUN_10013c20(uVar8);
    pcVar11 = local_120;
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
      pcVar11 = pcVar5;
      if (uVar9 == 0) break;
      uVar9 = uVar9 - 1;
      pcVar11 = pcVar5 + 1;
      cVar1 = *pcVar5;
      pcVar5 = pcVar11;
    } while (cVar1 != '\0');
    uVar9 = ~uVar9;
    pcVar5 = pcVar11 + -uVar9;
    pcVar11 = local_120 + 1;
    for (uVar10 = uVar9 >> 2; uVar10 != 0; uVar10 = uVar10 - 1) {
      *(undefined4 *)pcVar11 = *(undefined4 *)pcVar5;
      pcVar5 = pcVar5 + 4;
      pcVar11 = pcVar11 + 4;
    }
    for (uVar9 = uVar9 & 3; uVar9 != 0; uVar9 = uVar9 - 1) {
      *pcVar11 = *pcVar5;
      pcVar5 = pcVar5 + 1;
      pcVar11 = pcVar11 + 1;
    }
    if (uVar8 < 0x100) {
      *local_120 = (char)uVar8 + -2;
    }
    else {
      *local_120 = -1;
    }
    local_8 = 0;
    FUN_10017f30(local_53c,local_120 + 1,(char *)0x0,0,0x80040002);
    __CxxThrowException_8(local_53c,&DAT_10022248);
    local_8 = 0xffffffff;
    FUN_1000413a();
  }
  piVar4 = (int *)FUN_10018610();
  (**(code **)(*piVar4 + 0xc))(piVar4,&DAT_10020708,&DAT_100202c8,local_18);
  puVar2 = PTR_s_CMuiAlertImplement_100287ec;
  if (*local_18 == 0) {
    local_18 = (int *)0x0;
    local_1c = &PTR_FUN_10020868;
    FUN_10003150(local_224,DAT_1002b19c);
    pcVar5 = (char *)(**(code **)(local_224[0] + 4))(puVar2,8);
    uVar8 = 0xffffffff;
    pcVar11 = pcVar5;
    do {
      if (uVar8 == 0) break;
      uVar8 = uVar8 - 1;
      cVar1 = *pcVar11;
      pcVar11 = pcVar11 + 1;
    } while (cVar1 != '\0');
    uVar8 = ~uVar8 + 1;
    local_18 = (int *)FUN_10013c20(uVar8);
    piVar4 = local_18;
    for (uVar9 = uVar8 >> 2; uVar9 != 0; uVar9 = uVar9 - 1) {
      *piVar4 = 0;
      piVar4 = piVar4 + 1;
    }
    for (uVar9 = uVar8 & 3; uVar9 != 0; uVar9 = uVar9 - 1) {
      *(undefined1 *)piVar4 = 0;
      piVar4 = (int *)((int)piVar4 + 1);
    }
    uVar9 = 0xffffffff;
    do {
      pcVar11 = pcVar5;
      if (uVar9 == 0) break;
      uVar9 = uVar9 - 1;
      pcVar11 = pcVar5 + 1;
      cVar1 = *pcVar5;
      pcVar5 = pcVar11;
    } while (cVar1 != '\0');
    uVar9 = ~uVar9;
    pcVar5 = pcVar11 + -uVar9;
    pcVar11 = (char *)((int)local_18 + 1);
    for (uVar10 = uVar9 >> 2; uVar10 != 0; uVar10 = uVar10 - 1) {
      *(undefined4 *)pcVar11 = *(undefined4 *)pcVar5;
      pcVar5 = pcVar5 + 4;
      pcVar11 = pcVar11 + 4;
    }
    for (uVar9 = uVar9 & 3; uVar9 != 0; uVar9 = uVar9 - 1) {
      *pcVar11 = *pcVar5;
      pcVar5 = pcVar5 + 1;
      pcVar11 = pcVar11 + 1;
    }
    if (uVar8 < 0x100) {
      *(char *)local_18 = (char)uVar8 + -2;
    }
    else {
      *(undefined1 *)local_18 = 0xff;
    }
    local_8 = 1;
    FUN_10017f30(local_3b0,(char *)((int)local_18 + 1),(char *)0x0,0,0x80040002);
    __CxxThrowException_8(local_3b0,&DAT_10022248);
    local_8 = 0xffffffff;
    FUN_1000425c();
  }
  local_14[0x9c] = local_14[0x9c] + 0xc;
  local_14[0x9d] = local_14[0x9d] + 6;
  puVar3 = (undefined4 *)FUN_10013c20(8);
  puVar2 = PTR_s_CMuiAlertImplement_100287ec;
  local_8 = 2;
  local_120 = (char *)puVar3;
  if (puVar3 == (undefined4 *)0x0) {
    puVar3 = (undefined4 *)0x0;
  }
  else {
    puVar3[1] = 0;
    *puVar3 = &PTR_FUN_10020868;
    FUN_10003150(local_32c,DAT_1002b19c);
    pcVar5 = (char *)(**(code **)(local_32c[0] + 4))(puVar2,1);
    uVar8 = 0xffffffff;
    pcVar11 = pcVar5;
    do {
      if (uVar8 == 0) break;
      uVar8 = uVar8 - 1;
      cVar1 = *pcVar11;
      pcVar11 = pcVar11 + 1;
    } while (cVar1 != '\0');
    local_18 = (int *)(~uVar8 + 1);
    puVar6 = (undefined4 *)FUN_10013c20(local_18);
    uVar8 = (uint)local_18 >> 2;
    puVar3[1] = puVar6;
    for (; uVar8 != 0; uVar8 = uVar8 - 1) {
      *puVar6 = 0;
      puVar6 = puVar6 + 1;
    }
    for (uVar8 = (uint)local_18 & 3; uVar8 != 0; uVar8 = uVar8 - 1) {
      *(undefined1 *)puVar6 = 0;
      puVar6 = (undefined4 *)((int)puVar6 + 1);
    }
    uVar8 = 0xffffffff;
    do {
      pcVar11 = pcVar5;
      if (uVar8 == 0) break;
      uVar8 = uVar8 - 1;
      pcVar11 = pcVar5 + 1;
      cVar1 = *pcVar5;
      pcVar5 = pcVar11;
    } while (cVar1 != '\0');
    uVar8 = ~uVar8;
    pcVar5 = pcVar11 + -uVar8;
    pcVar11 = (char *)(puVar3[1] + 1);
    for (uVar9 = uVar8 >> 2; uVar9 != 0; uVar9 = uVar9 - 1) {
      *(undefined4 *)pcVar11 = *(undefined4 *)pcVar5;
      pcVar5 = pcVar5 + 4;
      pcVar11 = pcVar11 + 4;
    }
    for (uVar8 = uVar8 & 3; uVar8 != 0; uVar8 = uVar8 - 1) {
      *pcVar11 = *pcVar5;
      pcVar5 = pcVar5 + 1;
      pcVar11 = pcVar11 + 1;
    }
    if (local_18 < (int *)0x100) {
      *(char *)puVar3[1] = (char)local_18 + -2;
    }
    else {
      *(undefined1 *)puVar3[1] = 0xff;
    }
  }
  local_8 = 0xffffffff;
  local_14[0x94] = (int)puVar3;
  local_18 = (int *)FUN_10013c20(8);
  puVar2 = PTR_s_CMuiAlertImplement_100287ec;
  local_8 = 3;
  if (local_18 == (undefined4 *)0x0) {
    piVar4 = (undefined4 *)0x0;
  }
  else {
    local_18[1] = 0;
    *local_18 = (int)&PTR_FUN_10020868;
    FUN_10003150(local_224,DAT_1002b19c);
    pcVar5 = (char *)(**(code **)(local_224[0] + 4))(puVar2,2);
    uVar8 = 0xffffffff;
    pcVar11 = pcVar5;
    do {
      if (uVar8 == 0) break;
      uVar8 = uVar8 - 1;
      cVar1 = *pcVar11;
      pcVar11 = pcVar11 + 1;
    } while (cVar1 != '\0');
    uVar8 = ~uVar8 + 1;
    puVar3 = (undefined4 *)FUN_10013c20(uVar8);
    local_18[1] = (int)puVar3;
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
      pcVar11 = pcVar5;
      if (uVar9 == 0) break;
      uVar9 = uVar9 - 1;
      pcVar11 = pcVar5 + 1;
      cVar1 = *pcVar5;
      pcVar5 = pcVar11;
    } while (cVar1 != '\0');
    uVar9 = ~uVar9;
    pcVar5 = pcVar11 + -uVar9;
    pcVar11 = (char *)(local_18[1] + 1);
    for (uVar10 = uVar9 >> 2; uVar10 != 0; uVar10 = uVar10 - 1) {
      *(undefined4 *)pcVar11 = *(undefined4 *)pcVar5;
      pcVar5 = pcVar5 + 4;
      pcVar11 = pcVar11 + 4;
    }
    for (uVar9 = uVar9 & 3; uVar9 != 0; uVar9 = uVar9 - 1) {
      *pcVar11 = *pcVar5;
      pcVar5 = pcVar5 + 1;
      pcVar11 = pcVar11 + 1;
    }
    piVar4 = local_18;
    if (uVar8 < 0x100) {
      *(char *)local_18[1] = (char)uVar8 + -2;
    }
    else {
      *(undefined1 *)local_18[1] = 0xff;
    }
  }
  local_8 = 0xffffffff;
  local_14[0x95] = (int)piVar4;
  local_120 = (char *)FUN_10013c20(8);
  puVar2 = PTR_s_CMuiAlertImplement_100287ec;
  local_8 = 4;
  if (local_120 == (char *)0x0) {
    pcVar5 = (char *)0x0;
  }
  else {
    *(undefined4 *)((int)local_120 + 4) = 0;
    *(undefined ***)local_120 = &PTR_FUN_10020868;
    FUN_10003150(local_11c,DAT_1002b19c);
    pcVar5 = (char *)(**(code **)(local_11c[0] + 4))(puVar2,3);
    uVar8 = 0xffffffff;
    pcVar11 = pcVar5;
    do {
      if (uVar8 == 0) break;
      uVar8 = uVar8 - 1;
      cVar1 = *pcVar11;
      pcVar11 = pcVar11 + 1;
    } while (cVar1 != '\0');
    uVar8 = ~uVar8 + 1;
    puVar3 = (undefined4 *)FUN_10013c20(uVar8);
    *(undefined4 **)((int)local_120 + 4) = puVar3;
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
      pcVar11 = pcVar5;
      if (uVar9 == 0) break;
      uVar9 = uVar9 - 1;
      pcVar11 = pcVar5 + 1;
      cVar1 = *pcVar5;
      pcVar5 = pcVar11;
    } while (cVar1 != '\0');
    uVar9 = ~uVar9;
    pcVar5 = pcVar11 + -uVar9;
    pcVar11 = (char *)(*(int *)((int)local_120 + 4) + 1);
    for (uVar10 = uVar9 >> 2; uVar10 != 0; uVar10 = uVar10 - 1) {
      *(undefined4 *)pcVar11 = *(undefined4 *)pcVar5;
      pcVar5 = pcVar5 + 4;
      pcVar11 = pcVar11 + 4;
    }
    for (uVar9 = uVar9 & 3; uVar9 != 0; uVar9 = uVar9 - 1) {
      *pcVar11 = *pcVar5;
      pcVar5 = pcVar5 + 1;
      pcVar11 = pcVar11 + 1;
    }
    pcVar5 = local_120;
    if (uVar8 < 0x100) {
      **(char **)((int)local_120 + 4) = (char)uVar8 + -2;
    }
    else {
      **(undefined1 **)((int)local_120 + 4) = 0xff;
    }
  }
  local_8 = 0xffffffff;
  local_14[0x96] = (int)pcVar5;
  puVar3 = (undefined4 *)FUN_10013c20(8);
  puVar2 = PTR_s_CMuiAlertImplement_100287ec;
  local_8 = 5;
  local_228 = puVar3;
  if (puVar3 == (undefined4 *)0x0) {
    puVar3 = (undefined4 *)0x0;
  }
  else {
    puVar3[1] = 0;
    *puVar3 = &PTR_FUN_10020868;
    FUN_10003150(local_224,DAT_1002b19c);
    pcVar5 = (char *)(**(code **)(local_224[0] + 4))(puVar2,4);
    uVar8 = 0xffffffff;
    pcVar11 = pcVar5;
    do {
      if (uVar8 == 0) break;
      uVar8 = uVar8 - 1;
      cVar1 = *pcVar11;
      pcVar11 = pcVar11 + 1;
    } while (cVar1 != '\0');
    local_18 = (int *)(~uVar8 + 1);
    puVar6 = (undefined4 *)FUN_10013c20(local_18);
    uVar8 = (uint)local_18 >> 2;
    puVar3[1] = puVar6;
    for (; uVar8 != 0; uVar8 = uVar8 - 1) {
      *puVar6 = 0;
      puVar6 = puVar6 + 1;
    }
    for (uVar8 = (uint)local_18 & 3; uVar8 != 0; uVar8 = uVar8 - 1) {
      *(undefined1 *)puVar6 = 0;
      puVar6 = (undefined4 *)((int)puVar6 + 1);
    }
    uVar8 = 0xffffffff;
    do {
      pcVar11 = pcVar5;
      if (uVar8 == 0) break;
      uVar8 = uVar8 - 1;
      pcVar11 = pcVar5 + 1;
      cVar1 = *pcVar5;
      pcVar5 = pcVar11;
    } while (cVar1 != '\0');
    uVar8 = ~uVar8;
    pcVar5 = pcVar11 + -uVar8;
    pcVar11 = (char *)(puVar3[1] + 1);
    for (uVar9 = uVar8 >> 2; uVar9 != 0; uVar9 = uVar9 - 1) {
      *(undefined4 *)pcVar11 = *(undefined4 *)pcVar5;
      pcVar5 = pcVar5 + 4;
      pcVar11 = pcVar11 + 4;
    }
    for (uVar8 = uVar8 & 3; uVar8 != 0; uVar8 = uVar8 - 1) {
      *pcVar11 = *pcVar5;
      pcVar5 = pcVar5 + 1;
      pcVar11 = pcVar11 + 1;
    }
    if (local_18 < (undefined4 *)0x100) {
      *(char *)puVar3[1] = (char)local_18 + -2;
    }
    else {
      *(undefined1 *)puVar3[1] = 0xff;
    }
  }
  local_8 = 0xffffffff;
  local_14[0x97] = (int)puVar3;
  local_18 = (int *)FUN_10013c20(8);
  puVar2 = PTR_s_CMuiAlertImplement_100287ec;
  local_8 = 6;
  if (local_18 == (undefined4 *)0x0) {
    piVar4 = (undefined4 *)0x0;
  }
  else {
    local_18[1] = 0;
    *local_18 = (int)&PTR_FUN_10020868;
    FUN_10003150(local_224,DAT_1002b19c);
    pcVar5 = (char *)(**(code **)(local_224[0] + 4))(puVar2,5);
    uVar8 = 0xffffffff;
    pcVar11 = pcVar5;
    do {
      if (uVar8 == 0) break;
      uVar8 = uVar8 - 1;
      cVar1 = *pcVar11;
      pcVar11 = pcVar11 + 1;
    } while (cVar1 != '\0');
    uVar8 = ~uVar8 + 1;
    puVar3 = (undefined4 *)FUN_10013c20(uVar8);
    local_18[1] = (int)puVar3;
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
      pcVar11 = pcVar5;
      if (uVar9 == 0) break;
      uVar9 = uVar9 - 1;
      pcVar11 = pcVar5 + 1;
      cVar1 = *pcVar5;
      pcVar5 = pcVar11;
    } while (cVar1 != '\0');
    uVar9 = ~uVar9;
    pcVar5 = pcVar11 + -uVar9;
    pcVar11 = (char *)(local_18[1] + 1);
    for (uVar10 = uVar9 >> 2; uVar10 != 0; uVar10 = uVar10 - 1) {
      *(undefined4 *)pcVar11 = *(undefined4 *)pcVar5;
      pcVar5 = pcVar5 + 4;
      pcVar11 = pcVar11 + 4;
    }
    for (uVar9 = uVar9 & 3; uVar9 != 0; uVar9 = uVar9 - 1) {
      *pcVar11 = *pcVar5;
      pcVar5 = pcVar5 + 1;
      pcVar11 = pcVar11 + 1;
    }
    piVar4 = local_18;
    if (uVar8 < 0x100) {
      *(char *)local_18[1] = (char)uVar8 + -2;
    }
    else {
      *(undefined1 *)local_18[1] = 0xff;
    }
  }
  local_8 = 0xffffffff;
  local_14[0x98] = (int)piVar4;
  puVar6 = (undefined4 *)FUN_10013c20(8);
  puVar2 = PTR_s_CMuiAlertImplement_100287ec;
  local_8 = 7;
  puVar3 = (undefined4 *)0x0;
  local_120 = (char *)puVar6;
  if (puVar6 != (undefined4 *)0x0) {
    puVar6[1] = 0;
    *puVar6 = &PTR_FUN_10020868;
    FUN_10003150(local_11c,DAT_1002b19c);
    pcVar5 = (char *)(**(code **)(local_11c[0] + 4))(puVar2,6);
    FUN_100047b0(puVar6,pcVar5);
    puVar3 = puVar6;
  }
  local_8 = 0xffffffff;
  local_14[0x99] = (int)puVar3;
  puVar6 = (undefined4 *)FUN_10013c20(8);
  puVar2 = PTR_s_CMuiAlertImplement_100287ec;
  local_8 = 8;
  puVar3 = (undefined4 *)0x0;
  if (puVar6 != (undefined4 *)0x0) {
    puVar6[1] = 0;
    *puVar6 = &PTR_FUN_10020868;
    local_18 = puVar6;
    FUN_10003150(local_224,DAT_1002b19c);
    pcVar5 = (char *)(**(code **)(local_224[0] + 4))(puVar2,7);
    FUN_100047b0(puVar6,pcVar5);
    puVar3 = puVar6;
  }
  local_14[0x9a] = (int)puVar3;
  *unaff_FS_OFFSET = local_10;
  return local_14;
}


