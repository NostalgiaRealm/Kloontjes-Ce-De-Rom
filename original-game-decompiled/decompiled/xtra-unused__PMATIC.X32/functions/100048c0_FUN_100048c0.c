
/* ==== FUN_100048c0 @ 100048c0 ==== 
 * signature: undefined __thiscall FUN_100048c0(void * this, int * param_1, LONG * param_2)
 * body: 100048c0-100049d9;100049e2-10004ac3;10004acc-10004c27;10004c30-10004d47;10004d50-10004e2b;10004e34-10004e66
 */

/* WARNING: Removing unreachable block (ram,0x1000493f) */
/* WARNING: Removing unreachable block (ram,0x10004a2c) */

void __thiscall FUN_100048c0(void *this,int *param_1,LONG *param_2)

{
  char cVar1;
  ushort uVar2;
  int iVar3;
  undefined4 *puVar4;
  int *piVar5;
  uint uVar6;
  uint uVar7;
  char *pcVar8;
  char *pcVar9;
  ushort *puVar10;
  undefined4 *unaff_FS_OFFSET;
  int local_84;
  int local_80;
  tagRECT local_74;
  int local_64 [2];
  int local_5c;
  short local_52;
  short local_4e;
  int local_4c;
  int local_48;
  ushort *local_44;
  ushort local_40;
  ushort local_3e;
  int local_3c;
  undefined4 *local_38;
  undefined4 *local_34;
  undefined4 *local_30;
  undefined4 *local_2c;
  undefined4 *local_28;
  undefined4 *local_24;
  undefined4 *local_20;
  undefined4 *local_1c;
  undefined4 *local_18;
  undefined4 *local_14;
  undefined4 local_10;
  code *pcStack_c;
  uint local_8;
  
  local_10 = *unaff_FS_OFFSET;
  local_8 = 0xffffffff;
  pcStack_c = FUN_10004e67;
  *unaff_FS_OFFSET = &local_10;
  local_40 = 0;
  local_44 = (ushort *)0x0;
  local_3e = 0x100;
  local_44 = (ushort *)FUN_10013a4b(0x102);
  local_8 = 0;
  FUN_10004320(this);
  uVar6 = 0xffffffff;
  pcVar8 = s__pmatic_save_save_def_10034284;
  do {
    pcVar9 = pcVar8;
    if (uVar6 == 0) break;
    uVar6 = uVar6 - 1;
    pcVar9 = pcVar8 + 1;
    cVar1 = *pcVar8;
    pcVar8 = pcVar9;
  } while (cVar1 != '\0');
  uVar6 = ~uVar6;
  pcVar8 = pcVar9 + -uVar6;
  puVar10 = local_44 + 1;
  for (uVar7 = uVar6 >> 2; uVar7 != 0; uVar7 = uVar7 - 1) {
    *(undefined4 *)puVar10 = *(undefined4 *)pcVar8;
    pcVar8 = pcVar8 + 4;
    puVar10 = puVar10 + 2;
  }
  for (uVar6 = uVar6 & 3; uVar6 != 0; uVar6 = uVar6 - 1) {
    *(char *)puVar10 = *pcVar8;
    pcVar8 = pcVar8 + 1;
    puVar10 = (ushort *)((int)puVar10 + 1);
  }
  uVar6 = 0xffffffff;
  puVar10 = local_44 + 1;
  do {
    if (uVar6 == 0) break;
    uVar6 = uVar6 - 1;
    uVar2 = *puVar10;
    puVar10 = (ushort *)((int)puVar10 + 1);
  } while ((char)uVar2 != '\0');
  if ((uint)local_3e < ~uVar6 - 1) {
    *local_44 = local_3e;
  }
  else {
    iVar3 = -1;
    puVar10 = local_44 + 1;
    do {
      if (iVar3 == 0) break;
      iVar3 = iVar3 + -1;
      uVar2 = *puVar10;
      puVar10 = (ushort *)((int)puVar10 + 1);
    } while ((char)uVar2 != '\0');
    *local_44 = ~(ushort)iVar3 - 1;
  }
  local_40 = 0;
  iVar3 = (**(code **)(*param_1 + 0x78))(0x25,0,local_44,0);
  if (iVar3 < 1) {
    puVar4 = (undefined4 *)FUN_10013a4b(0xc);
    if (puVar4 == (undefined4 *)0x0) {
      local_38 = (undefined4 *)0x0;
    }
    else {
      local_24 = puVar4;
      FUN_1001f676(puVar4);
      local_8 = local_8 & 0xffffff00;
      local_24[2] = iVar3;
      *local_24 = &PTR_FUN_1002eb98;
      local_38 = local_24;
    }
    FUN_10013d3b(&local_38,&DAT_10034228);
  }
  uVar6 = 0xffffffff;
  pcVar8 = s__showpage_____def__copypage_____d_1003425c;
  do {
    pcVar9 = pcVar8;
    if (uVar6 == 0) break;
    uVar6 = uVar6 - 1;
    pcVar9 = pcVar8 + 1;
    cVar1 = *pcVar8;
    pcVar8 = pcVar9;
  } while (cVar1 != '\0');
  uVar6 = ~uVar6;
  pcVar8 = pcVar9 + -uVar6;
  puVar10 = local_44 + 1;
  for (uVar7 = uVar6 >> 2; uVar7 != 0; uVar7 = uVar7 - 1) {
    *(undefined4 *)puVar10 = *(undefined4 *)pcVar8;
    pcVar8 = pcVar8 + 4;
    puVar10 = puVar10 + 2;
  }
  for (uVar6 = uVar6 & 3; uVar6 != 0; uVar6 = uVar6 - 1) {
    *(char *)puVar10 = *pcVar8;
    pcVar8 = pcVar8 + 1;
    puVar10 = (ushort *)((int)puVar10 + 1);
  }
  uVar6 = 0xffffffff;
  puVar10 = local_44 + 1;
  do {
    if (uVar6 == 0) break;
    uVar6 = uVar6 - 1;
    uVar2 = *puVar10;
    puVar10 = (ushort *)((int)puVar10 + 1);
  } while ((char)uVar2 != '\0');
  if ((uint)local_3e < ~uVar6 - 1) {
    *local_44 = local_3e;
  }
  else {
    iVar3 = -1;
    puVar10 = local_44 + 1;
    do {
      if (iVar3 == 0) break;
      iVar3 = iVar3 + -1;
      uVar2 = *puVar10;
      puVar10 = (ushort *)((int)puVar10 + 1);
    } while ((char)uVar2 != '\0');
    *local_44 = ~(ushort)iVar3 - 1;
  }
  local_40 = 0;
  iVar3 = (**(code **)(*param_1 + 0x78))(0x25,0,local_44,0);
  if (iVar3 < 1) {
    puVar4 = (undefined4 *)FUN_10013a4b(0xc);
    if (puVar4 == (undefined4 *)0x0) {
      local_34 = (undefined4 *)0x0;
    }
    else {
      local_20 = puVar4;
      FUN_1001f676(puVar4);
      local_8 = local_8 & 0xffffff00;
      local_20[2] = iVar3;
      *local_20 = &PTR_FUN_1002eb98;
      local_34 = local_20;
    }
    FUN_10013d3b(&local_34,&DAT_10034228);
  }
  local_74.left = *param_2;
  local_74.top = param_2[1];
  local_74.right = param_2[2];
  local_74.bottom = param_2[3];
  local_4c = *(int *)(DAT_1003431c[1] + 4);
  local_48 = *(int *)(DAT_1003431c[1] + 8);
  FUN_1000c240((void *)*DAT_1003431c,&local_84);
  local_4c = local_4c - local_84;
  local_48 = local_48 - local_80;
  piVar5 = (int *)FUN_1000c970((void *)*DAT_1003431c,local_64,&local_4c);
  local_5c = *piVar5;
  local_48 = piVar5[1];
  local_4c = local_5c;
  OffsetRect(&local_74,local_5c,local_48);
  local_40 = 0;
  FUN_10013d79((undefined1 *)(local_44 + 1),s__d__d_translate_10034248);
  uVar2 = local_40;
  if (local_40 == 0) {
    local_40 = 0;
    uVar6 = 0xffffffff;
    puVar10 = local_44 + 1;
    do {
      if (uVar6 == 0) break;
      uVar6 = uVar6 - 1;
      uVar2 = *puVar10;
      puVar10 = (ushort *)((int)puVar10 + 1);
    } while ((char)uVar2 != '\0');
    uVar2 = local_3e;
    if ((uint)local_3e < ~uVar6 - 1) goto LAB_10004bd6;
    iVar3 = -1;
    puVar10 = local_44 + 1;
    do {
      if (iVar3 == 0) break;
      iVar3 = iVar3 + -1;
      uVar2 = *puVar10;
      puVar10 = (ushort *)((int)puVar10 + 1);
    } while ((char)uVar2 != '\0');
    *local_44 = ~(ushort)iVar3 - 1;
  }
  else {
LAB_10004bd6:
    *local_44 = uVar2;
  }
  iVar3 = (**(code **)(*param_1 + 0x78))(0x25,0,local_44,0);
  if (iVar3 < 1) {
    puVar4 = (undefined4 *)FUN_10013a4b(0xc);
    if (puVar4 == (undefined4 *)0x0) {
      local_30 = (undefined4 *)0x0;
    }
    else {
      local_1c = puVar4;
      FUN_1001f676(puVar4);
      local_8 = local_8 & 0xffffff00;
      local_1c[2] = iVar3;
      *local_1c = &PTR_FUN_1002eb98;
      local_30 = local_1c;
    }
    FUN_10013d3b(&local_30,&DAT_10034228);
  }
  local_40 = 0;
  local_3c = (int)(short)(local_4e - local_52);
  FUN_10013d79((undefined1 *)(local_44 + 1),s__f__f_scale_10034238);
  uVar2 = local_40;
  if (local_40 == 0) {
    local_40 = 0;
    uVar6 = 0xffffffff;
    puVar10 = local_44 + 1;
    do {
      if (uVar6 == 0) break;
      uVar6 = uVar6 - 1;
      uVar2 = *puVar10;
      puVar10 = (ushort *)((int)puVar10 + 1);
    } while ((char)uVar2 != '\0');
    uVar2 = local_3e;
    if ((uint)local_3e < ~uVar6 - 1) goto LAB_10004cf6;
    iVar3 = -1;
    puVar10 = local_44 + 1;
    do {
      if (iVar3 == 0) break;
      iVar3 = iVar3 + -1;
      uVar2 = *puVar10;
      puVar10 = (ushort *)((int)puVar10 + 1);
    } while ((char)uVar2 != '\0');
    *local_44 = ~(ushort)iVar3 - 1;
  }
  else {
LAB_10004cf6:
    *local_44 = uVar2;
  }
  iVar3 = (**(code **)(*param_1 + 0x78))(0x25,0,local_44,0);
  if (iVar3 < 1) {
    puVar4 = (undefined4 *)FUN_10013a4b(0xc);
    if (puVar4 == (undefined4 *)0x0) {
      local_2c = (undefined4 *)0x0;
    }
    else {
      local_18 = puVar4;
      FUN_1001f676(puVar4);
      local_8 = local_8 & 0xffffff00;
      local_18[2] = iVar3;
      *local_18 = &PTR_FUN_1002eb98;
      local_2c = local_18;
    }
    FUN_10013d3b(&local_2c,&DAT_10034228);
  }
  local_40 = 0;
  FUN_10013d79((undefined1 *)(local_44 + 1),s__d__d_translate_10034248);
  uVar2 = local_40;
  if (local_40 == 0) {
    local_40 = 0;
    uVar6 = 0xffffffff;
    puVar10 = local_44 + 1;
    do {
      if (uVar6 == 0) break;
      uVar6 = uVar6 - 1;
      uVar2 = *puVar10;
      puVar10 = (ushort *)((int)puVar10 + 1);
    } while ((char)uVar2 != '\0');
    uVar2 = local_3e;
    if (~uVar6 - 1 <= (uint)local_3e) {
      iVar3 = -1;
      puVar10 = local_44 + 1;
      do {
        if (iVar3 == 0) break;
        iVar3 = iVar3 + -1;
        uVar2 = *puVar10;
        puVar10 = (ushort *)((int)puVar10 + 1);
      } while ((char)uVar2 != '\0');
      *local_44 = ~(ushort)iVar3 - 1;
      goto LAB_10004de0;
    }
  }
  *local_44 = uVar2;
LAB_10004de0:
  iVar3 = (**(code **)(*param_1 + 0x78))(0x25,0,local_44,0);
  if (iVar3 < 1) {
    puVar4 = (undefined4 *)FUN_10013a4b(0xc);
    if (puVar4 == (undefined4 *)0x0) {
      local_28 = (undefined4 *)0x0;
    }
    else {
      local_14 = puVar4;
      FUN_1001f676(puVar4);
      local_8 = local_8 & 0xffffff00;
      local_14[2] = iVar3;
      *local_14 = &PTR_FUN_1002eb98;
      local_28 = local_14;
    }
    FUN_10013d3b(&local_28,&DAT_10034228);
  }
  local_8 = 0xffffffff;
  FUN_10004e71();
  *unaff_FS_OFFSET = local_10;
  return;
}


