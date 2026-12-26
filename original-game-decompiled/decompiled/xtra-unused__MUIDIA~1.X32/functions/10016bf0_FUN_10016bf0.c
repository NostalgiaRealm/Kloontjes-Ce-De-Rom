
/* ==== FUN_10016bf0 @ 10016bf0 ==== 
 * signature: undefined __thiscall FUN_10016bf0(void * this, char * param_1, int param_2)
 * body: 10016bf0-10016d39;10016d42-10016ffc
 */

void __thiscall FUN_10016bf0(void *this,char *param_1,int param_2)

{
  char cVar1;
  undefined *puVar2;
  char *pcVar3;
  size_t sVar4;
  int iVar5;
  uint uVar6;
  uint uVar7;
  uint uVar8;
  int *piVar9;
  char *pcVar10;
  char *pcVar11;
  undefined4 *unaff_FS_OFFSET;
  int local_330 [66];
  char local_228 [256];
  int local_128 [64];
  undefined **local_28;
  char *local_24;
  size_t local_20;
  undefined **local_1c;
  char *local_18;
  char *local_14;
  undefined4 local_10;
  code *pcStack_c;
  undefined4 local_8;
  
  local_10 = *unaff_FS_OFFSET;
  local_8 = 0xffffffff;
  pcStack_c = FUN_10017005;
  *unaff_FS_OFFSET = &local_10;
  if ((param_1 != (char *)0x0) && (param_2 != 0)) {
    local_20 = param_2 - 1;
    if (0 < (int)local_20) {
      pcVar3 = param_1 + local_20;
      for (sVar4 = local_20; sVar4 != 0; sVar4 = sVar4 - 1) {
        *pcVar3 = '\0';
        pcVar3 = pcVar3 + -1;
      }
    }
    puVar2 = PTR_s_CMoaExceptionStrings_1002b194;
    piVar9 = local_128;
    for (iVar5 = 0x100; iVar5 != 0; iVar5 = iVar5 + -1) {
      *(undefined1 *)piVar9 = 0;
      piVar9 = (int *)((int)piVar9 + -1);
    }
    local_14 = this;
    if (DAT_1002b184 == '\0') {
      iVar5 = *(int *)this;
      local_24 = (char *)(**(code **)(iVar5 + 4))();
      local_18 = (char *)((int)local_14 + 4);
      (**(code **)(iVar5 + 0x1c))(&local_24,local_18,0x40);
      puVar2 = PTR_s_CMoaExceptionStrings_1002b194;
      local_24 = (char *)0x0;
      local_28 = &PTR_FUN_10020868;
      FUN_10003150(local_330,DAT_1002b19c);
      pcVar3 = (char *)(**(code **)(local_330[0] + 4))(puVar2,4);
      uVar6 = 0xffffffff;
      pcVar11 = pcVar3;
      do {
        if (uVar6 == 0) break;
        uVar6 = uVar6 - 1;
        cVar1 = *pcVar11;
        pcVar11 = pcVar11 + 1;
      } while (cVar1 != '\0');
      uVar6 = ~uVar6 + 1;
      local_24 = (char *)FUN_10013c20(uVar6);
      pcVar11 = local_24;
      for (uVar7 = uVar6 >> 2; uVar7 != 0; uVar7 = uVar7 - 1) {
        pcVar11[0] = '\0';
        pcVar11[1] = '\0';
        pcVar11[2] = '\0';
        pcVar11[3] = '\0';
        pcVar11 = pcVar11 + 4;
      }
      for (uVar7 = uVar6 & 3; uVar7 != 0; uVar7 = uVar7 - 1) {
        *pcVar11 = '\0';
        pcVar11 = pcVar11 + 1;
      }
      uVar7 = 0xffffffff;
      do {
        pcVar11 = pcVar3;
        if (uVar7 == 0) break;
        uVar7 = uVar7 - 1;
        pcVar11 = pcVar3 + 1;
        cVar1 = *pcVar3;
        pcVar3 = pcVar11;
      } while (cVar1 != '\0');
      uVar7 = ~uVar7;
      pcVar3 = pcVar11 + -uVar7;
      pcVar11 = local_24 + 1;
      for (uVar8 = uVar7 >> 2; uVar8 != 0; uVar8 = uVar8 - 1) {
        *(undefined4 *)pcVar11 = *(undefined4 *)pcVar3;
        pcVar3 = pcVar3 + 4;
        pcVar11 = pcVar11 + 4;
      }
      for (uVar7 = uVar7 & 3; uVar7 != 0; uVar7 = uVar7 - 1) {
        *pcVar11 = *pcVar3;
        pcVar3 = pcVar3 + 1;
        pcVar11 = pcVar11 + 1;
      }
      if (uVar6 < 0x100) {
        *local_24 = (char)uVar6 + -2;
      }
      else {
        *local_24 = -1;
      }
      local_8 = 1;
      _sprintf(local_228,local_24 + 1,local_18);
      local_8 = 0xffffffff;
      FUN_1001700f();
    }
    else {
      local_18 = (char *)0x0;
      local_1c = &PTR_FUN_10020868;
      FUN_10003150(local_128,DAT_1002b19c);
      pcVar3 = (char *)(**(code **)(local_128[0] + 4))(puVar2,3);
      uVar6 = 0xffffffff;
      pcVar11 = pcVar3;
      do {
        if (uVar6 == 0) break;
        uVar6 = uVar6 - 1;
        cVar1 = *pcVar11;
        pcVar11 = pcVar11 + 1;
      } while (cVar1 != '\0');
      uVar6 = ~uVar6 + 1;
      local_18 = (char *)FUN_10013c20(uVar6);
      pcVar11 = local_18;
      for (uVar7 = uVar6 >> 2; uVar7 != 0; uVar7 = uVar7 - 1) {
        pcVar11[0] = '\0';
        pcVar11[1] = '\0';
        pcVar11[2] = '\0';
        pcVar11[3] = '\0';
        pcVar11 = pcVar11 + 4;
      }
      for (uVar7 = uVar6 & 3; uVar7 != 0; uVar7 = uVar7 - 1) {
        *pcVar11 = '\0';
        pcVar11 = pcVar11 + 1;
      }
      uVar7 = 0xffffffff;
      do {
        pcVar11 = pcVar3;
        if (uVar7 == 0) break;
        uVar7 = uVar7 - 1;
        pcVar11 = pcVar3 + 1;
        cVar1 = *pcVar3;
        pcVar3 = pcVar11;
      } while (cVar1 != '\0');
      uVar7 = ~uVar7;
      pcVar3 = pcVar11 + -uVar7;
      pcVar11 = local_18 + 1;
      for (uVar8 = uVar7 >> 2; uVar8 != 0; uVar8 = uVar8 - 1) {
        *(undefined4 *)pcVar11 = *(undefined4 *)pcVar3;
        pcVar3 = pcVar3 + 4;
        pcVar11 = pcVar11 + 4;
      }
      for (uVar7 = uVar7 & 3; uVar7 != 0; uVar7 = uVar7 - 1) {
        *pcVar11 = *pcVar3;
        pcVar3 = pcVar3 + 1;
        pcVar11 = pcVar11 + 1;
      }
      if (uVar6 < 0x100) {
        *local_18 = (char)uVar6 + -2;
      }
      else {
        *local_18 = -1;
      }
      local_8 = 0;
      _sprintf(local_228,local_18 + 1,(int)local_14 + 4,(int)local_14 + 0x44,
               *(undefined4 *)((int)local_14 + 0x188));
      local_8 = 0xffffffff;
      FUN_10016d3a();
    }
    puVar2 = PTR_s_CMoaExceptionStrings_1002b194;
    local_14 = (char *)((int)local_14 + 0x144);
    if (*local_14 != '\0') {
      local_18 = (char *)0x0;
      local_1c = &PTR_FUN_10020868;
      FUN_10003150(local_128,DAT_1002b19c);
      pcVar3 = (char *)(**(code **)(local_128[0] + 4))(puVar2,5);
      uVar6 = 0xffffffff;
      pcVar11 = pcVar3;
      do {
        if (uVar6 == 0) break;
        uVar6 = uVar6 - 1;
        cVar1 = *pcVar11;
        pcVar11 = pcVar11 + 1;
      } while (cVar1 != '\0');
      uVar6 = ~uVar6 + 1;
      local_18 = (char *)FUN_10013c20(uVar6);
      pcVar11 = local_18;
      for (uVar7 = uVar6 >> 2; uVar7 != 0; uVar7 = uVar7 - 1) {
        pcVar11[0] = '\0';
        pcVar11[1] = '\0';
        pcVar11[2] = '\0';
        pcVar11[3] = '\0';
        pcVar11 = pcVar11 + 4;
      }
      for (uVar7 = uVar6 & 3; uVar7 != 0; uVar7 = uVar7 - 1) {
        *pcVar11 = '\0';
        pcVar11 = pcVar11 + 1;
      }
      uVar7 = 0xffffffff;
      do {
        pcVar11 = pcVar3;
        if (uVar7 == 0) break;
        uVar7 = uVar7 - 1;
        pcVar11 = pcVar3 + 1;
        cVar1 = *pcVar3;
        pcVar3 = pcVar11;
      } while (cVar1 != '\0');
      uVar7 = ~uVar7;
      pcVar3 = pcVar11 + -uVar7;
      pcVar11 = local_18 + 1;
      for (uVar8 = uVar7 >> 2; uVar8 != 0; uVar8 = uVar8 - 1) {
        *(undefined4 *)pcVar11 = *(undefined4 *)pcVar3;
        pcVar3 = pcVar3 + 4;
        pcVar11 = pcVar11 + 4;
      }
      for (uVar7 = uVar7 & 3; uVar7 != 0; uVar7 = uVar7 - 1) {
        *pcVar11 = *pcVar3;
        pcVar3 = pcVar3 + 1;
        pcVar11 = pcVar11 + 1;
      }
      if (uVar6 < 0x100) {
        *local_18 = (char)uVar6 + -2;
      }
      else {
        *local_18 = -1;
      }
      local_8 = 2;
      uVar6 = 0xffffffff;
      pcVar3 = local_18 + 1;
      do {
        pcVar11 = pcVar3;
        if (uVar6 == 0) break;
        uVar6 = uVar6 - 1;
        pcVar11 = pcVar3 + 1;
        cVar1 = *pcVar3;
        pcVar3 = pcVar11;
      } while (cVar1 != '\0');
      uVar6 = ~uVar6;
      iVar5 = -1;
      pcVar3 = local_228;
      do {
        pcVar10 = pcVar3;
        if (iVar5 == 0) break;
        iVar5 = iVar5 + -1;
        pcVar10 = pcVar3 + 1;
        cVar1 = *pcVar3;
        pcVar3 = pcVar10;
      } while (cVar1 != '\0');
      pcVar3 = pcVar11 + -uVar6;
      pcVar11 = pcVar10 + -1;
      for (uVar7 = uVar6 >> 2; uVar7 != 0; uVar7 = uVar7 - 1) {
        *(undefined4 *)pcVar11 = *(undefined4 *)pcVar3;
        pcVar3 = pcVar3 + 4;
        pcVar11 = pcVar11 + 4;
      }
      for (uVar6 = uVar6 & 3; uVar6 != 0; uVar6 = uVar6 - 1) {
        *pcVar11 = *pcVar3;
        pcVar3 = pcVar3 + 1;
        pcVar11 = pcVar11 + 1;
      }
      local_8 = 0xffffffff;
      FUN_10016ffd();
      uVar6 = 0xffffffff;
      pcVar3 = (char *)&DAT_1002b1a4;
      do {
        pcVar11 = pcVar3;
        if (uVar6 == 0) break;
        uVar6 = uVar6 - 1;
        pcVar11 = pcVar3 + 1;
        cVar1 = *pcVar3;
        pcVar3 = pcVar11;
      } while (cVar1 != '\0');
      uVar6 = ~uVar6;
      iVar5 = -1;
      pcVar3 = local_228;
      do {
        pcVar10 = pcVar3;
        if (iVar5 == 0) break;
        iVar5 = iVar5 + -1;
        pcVar10 = pcVar3 + 1;
        cVar1 = *pcVar3;
        pcVar3 = pcVar10;
      } while (cVar1 != '\0');
      pcVar3 = pcVar11 + -uVar6;
      pcVar11 = pcVar10 + -1;
      for (uVar7 = uVar6 >> 2; uVar7 != 0; uVar7 = uVar7 - 1) {
        *(undefined4 *)pcVar11 = *(undefined4 *)pcVar3;
        pcVar3 = pcVar3 + 4;
        pcVar11 = pcVar11 + 4;
      }
      for (uVar6 = uVar6 & 3; uVar6 != 0; uVar6 = uVar6 - 1) {
        *pcVar11 = *pcVar3;
        pcVar3 = pcVar3 + 1;
        pcVar11 = pcVar11 + 1;
      }
      uVar6 = 0xffffffff;
      pcVar3 = local_14;
      do {
        pcVar11 = pcVar3;
        if (uVar6 == 0) break;
        uVar6 = uVar6 - 1;
        pcVar11 = pcVar3 + 1;
        cVar1 = *pcVar3;
        pcVar3 = pcVar11;
      } while (cVar1 != '\0');
      uVar6 = ~uVar6;
      iVar5 = -1;
      pcVar3 = local_228;
      do {
        pcVar10 = pcVar3;
        if (iVar5 == 0) break;
        iVar5 = iVar5 + -1;
        pcVar10 = pcVar3 + 1;
        cVar1 = *pcVar3;
        pcVar3 = pcVar10;
      } while (cVar1 != '\0');
      pcVar3 = pcVar11 + -uVar6;
      pcVar11 = pcVar10 + -1;
      for (uVar7 = uVar6 >> 2; uVar7 != 0; uVar7 = uVar7 - 1) {
        *(undefined4 *)pcVar11 = *(undefined4 *)pcVar3;
        pcVar3 = pcVar3 + 4;
        pcVar11 = pcVar11 + 4;
      }
      for (uVar6 = uVar6 & 3; uVar6 != 0; uVar6 = uVar6 - 1) {
        *pcVar11 = *pcVar3;
        pcVar3 = pcVar3 + 1;
        pcVar11 = pcVar11 + 1;
      }
      uVar6 = 0xffffffff;
      pcVar3 = (char *)&DAT_1002b1a0;
      do {
        pcVar11 = pcVar3;
        if (uVar6 == 0) break;
        uVar6 = uVar6 - 1;
        pcVar11 = pcVar3 + 1;
        cVar1 = *pcVar3;
        pcVar3 = pcVar11;
      } while (cVar1 != '\0');
      uVar6 = ~uVar6;
      iVar5 = -1;
      pcVar3 = local_228;
      do {
        pcVar10 = pcVar3;
        if (iVar5 == 0) break;
        iVar5 = iVar5 + -1;
        pcVar10 = pcVar3 + 1;
        cVar1 = *pcVar3;
        pcVar3 = pcVar10;
      } while (cVar1 != '\0');
      pcVar3 = pcVar11 + -uVar6;
      pcVar11 = pcVar10 + -1;
      for (uVar7 = uVar6 >> 2; uVar7 != 0; uVar7 = uVar7 - 1) {
        *(undefined4 *)pcVar11 = *(undefined4 *)pcVar3;
        pcVar3 = pcVar3 + 4;
        pcVar11 = pcVar11 + 4;
      }
      for (uVar6 = uVar6 & 3; uVar6 != 0; uVar6 = uVar6 - 1) {
        *pcVar11 = *pcVar3;
        pcVar3 = pcVar3 + 1;
        pcVar11 = pcVar11 + 1;
      }
    }
    _strncpy(param_1,local_228,local_20);
    param_1[param_2 + -1] = '\0';
  }
  *unaff_FS_OFFSET = local_10;
  return;
}


