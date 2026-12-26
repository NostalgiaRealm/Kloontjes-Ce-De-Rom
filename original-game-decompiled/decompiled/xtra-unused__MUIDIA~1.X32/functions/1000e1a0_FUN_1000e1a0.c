
/* ==== FUN_1000e1a0 @ 1000e1a0 ==== 
 * signature: undefined __fastcall FUN_1000e1a0(undefined4 * param_1)
 * body: 1000e1a0-1000e345;1000e34e-1000e485
 */

void __fastcall FUN_1000e1a0(undefined4 *param_1)

{
  char cVar1;
  undefined *puVar2;
  int *piVar3;
  char *pcVar4;
  int iVar5;
  uint uVar6;
  uint uVar7;
  uint uVar8;
  char *pcVar9;
  char *pcVar10;
  undefined4 *unaff_FS_OFFSET;
  undefined1 local_43c [396];
  undefined1 local_2b0 [132];
  int local_22c [66];
  int local_124 [64];
  undefined **local_24;
  char *local_20;
  undefined **local_1c;
  char *local_18;
  undefined4 *local_14;
  undefined4 local_10;
  code *pcStack_c;
  undefined4 local_8;
  
  local_10 = *unaff_FS_OFFSET;
  local_8 = 0xffffffff;
  pcStack_c = FUN_1000e486;
  *unaff_FS_OFFSET = &local_10;
  piVar3 = *(int **)*param_1;
  local_14 = param_1;
  if (piVar3 == (int *)0x0) {
    piVar3 = (int *)FUN_10018610();
    (**(code **)(*piVar3 + 0xc))(piVar3,&DAT_100206a8,&DAT_10020698,*local_14);
    puVar2 = PTR_s_CMuiUrlImplement_1002afb4;
    if (*(int *)*local_14 == 0) {
      local_18 = (char *)0x0;
      local_1c = &PTR_FUN_10020868;
      FUN_10003150(local_124,DAT_1002b19c);
      pcVar4 = (char *)(**(code **)(local_124[0] + 4))(puVar2,10);
      uVar6 = 0xffffffff;
      pcVar10 = pcVar4;
      do {
        if (uVar6 == 0) break;
        uVar6 = uVar6 - 1;
        cVar1 = *pcVar10;
        pcVar10 = pcVar10 + 1;
      } while (cVar1 != '\0');
      uVar6 = ~uVar6 + 1;
      local_18 = (char *)FUN_10013c20(uVar6);
      pcVar10 = local_18;
      for (uVar7 = uVar6 >> 2; uVar7 != 0; uVar7 = uVar7 - 1) {
        pcVar10[0] = '\0';
        pcVar10[1] = '\0';
        pcVar10[2] = '\0';
        pcVar10[3] = '\0';
        pcVar10 = pcVar10 + 4;
      }
      for (uVar7 = uVar6 & 3; uVar7 != 0; uVar7 = uVar7 - 1) {
        *pcVar10 = '\0';
        pcVar10 = pcVar10 + 1;
      }
      uVar7 = 0xffffffff;
      do {
        pcVar10 = pcVar4;
        if (uVar7 == 0) break;
        uVar7 = uVar7 - 1;
        pcVar10 = pcVar4 + 1;
        cVar1 = *pcVar4;
        pcVar4 = pcVar10;
      } while (cVar1 != '\0');
      uVar7 = ~uVar7;
      pcVar4 = pcVar10 + -uVar7;
      pcVar10 = local_18 + 1;
      for (uVar8 = uVar7 >> 2; uVar8 != 0; uVar8 = uVar8 - 1) {
        *(undefined4 *)pcVar10 = *(undefined4 *)pcVar4;
        pcVar4 = pcVar4 + 4;
        pcVar10 = pcVar10 + 4;
      }
      for (uVar7 = uVar7 & 3; uVar7 != 0; uVar7 = uVar7 - 1) {
        *pcVar10 = *pcVar4;
        pcVar4 = pcVar4 + 1;
        pcVar10 = pcVar10 + 1;
      }
      if (uVar6 < 0x100) {
        *local_18 = (char)uVar6 + -2;
      }
      else {
        *local_18 = -1;
      }
      local_8 = 0;
      FUN_10017f30(local_2b0,local_18 + 1,(char *)0x0,0,0x80040002);
      __CxxThrowException_8(local_2b0,&DAT_10022248);
      local_8 = 0xffffffff;
      FUN_1000e346();
    }
    pcVar10 = (char *)(local_14 + 0x93);
    uVar6 = 0xffffffff;
    pcVar4 = (char *)&DAT_100288cc;
    do {
      pcVar9 = pcVar4;
      if (uVar6 == 0) break;
      uVar6 = uVar6 - 1;
      pcVar9 = pcVar4 + 1;
      cVar1 = *pcVar4;
      pcVar4 = pcVar9;
    } while (cVar1 != '\0');
    uVar6 = ~uVar6;
    pcVar4 = pcVar9 + -uVar6;
    pcVar9 = pcVar10;
    for (uVar7 = uVar6 >> 2; uVar7 != 0; uVar7 = uVar7 - 1) {
      *(undefined4 *)pcVar9 = *(undefined4 *)pcVar4;
      pcVar4 = pcVar4 + 4;
      pcVar9 = pcVar9 + 4;
    }
    for (uVar6 = uVar6 & 3; uVar6 != 0; uVar6 = uVar6 - 1) {
      *pcVar9 = *pcVar4;
      pcVar4 = pcVar4 + 1;
      pcVar9 = pcVar9 + 1;
    }
    uVar6 = 0xffffffff;
    pcVar4 = pcVar10;
    do {
      pcVar9 = pcVar4;
      if (uVar6 == 0) break;
      uVar6 = uVar6 - 1;
      pcVar9 = pcVar4 + 1;
      cVar1 = *pcVar4;
      pcVar4 = pcVar9;
    } while (cVar1 != '\0');
    uVar6 = ~uVar6;
    pcVar4 = pcVar9 + -uVar6;
    pcVar9 = (char *)(local_14 + 0x193);
    for (uVar7 = uVar6 >> 2; uVar7 != 0; uVar7 = uVar7 - 1) {
      *(undefined4 *)pcVar9 = *(undefined4 *)pcVar4;
      pcVar4 = pcVar4 + 4;
      pcVar9 = pcVar9 + 4;
    }
    for (uVar6 = uVar6 & 3; uVar6 != 0; uVar6 = uVar6 - 1) {
      *pcVar9 = *pcVar4;
      pcVar4 = pcVar4 + 1;
      pcVar9 = pcVar9 + 1;
    }
    (**(code **)(**(int **)*local_14 + 0xc))(*(int **)*local_14,pcVar10,4,0,0);
  }
  else {
    local_18 = (char *)(param_1 + 0x93);
    iVar5 = (**(code **)(*piVar3 + 0x4c))(piVar3,local_18,0x3ff);
    puVar2 = PTR_s_CMuiUrlImplement_1002afb4;
    if (iVar5 != 0) {
      local_20 = (char *)0x0;
      local_24 = &PTR_FUN_10020868;
      FUN_10003150(local_22c,DAT_1002b19c);
      pcVar4 = (char *)(**(code **)(local_22c[0] + 4))(puVar2,0xb);
      uVar6 = 0xffffffff;
      pcVar10 = pcVar4;
      do {
        if (uVar6 == 0) break;
        uVar6 = uVar6 - 1;
        cVar1 = *pcVar10;
        pcVar10 = pcVar10 + 1;
      } while (cVar1 != '\0');
      uVar6 = ~uVar6 + 1;
      local_20 = (char *)FUN_10013c20(uVar6);
      pcVar10 = local_20;
      for (uVar7 = uVar6 >> 2; uVar7 != 0; uVar7 = uVar7 - 1) {
        pcVar10[0] = '\0';
        pcVar10[1] = '\0';
        pcVar10[2] = '\0';
        pcVar10[3] = '\0';
        pcVar10 = pcVar10 + 4;
      }
      for (uVar7 = uVar6 & 3; uVar7 != 0; uVar7 = uVar7 - 1) {
        *pcVar10 = '\0';
        pcVar10 = pcVar10 + 1;
      }
      uVar7 = 0xffffffff;
      do {
        pcVar10 = pcVar4;
        if (uVar7 == 0) break;
        uVar7 = uVar7 - 1;
        pcVar10 = pcVar4 + 1;
        cVar1 = *pcVar4;
        pcVar4 = pcVar10;
      } while (cVar1 != '\0');
      uVar7 = ~uVar7;
      pcVar4 = pcVar10 + -uVar7;
      pcVar10 = local_20 + 1;
      for (uVar8 = uVar7 >> 2; uVar8 != 0; uVar8 = uVar8 - 1) {
        *(undefined4 *)pcVar10 = *(undefined4 *)pcVar4;
        pcVar4 = pcVar4 + 4;
        pcVar10 = pcVar10 + 4;
      }
      for (uVar7 = uVar7 & 3; uVar7 != 0; uVar7 = uVar7 - 1) {
        *pcVar10 = *pcVar4;
        pcVar4 = pcVar4 + 1;
        pcVar10 = pcVar10 + 1;
      }
      if (uVar6 < 0x100) {
        *local_20 = (char)uVar6 + -2;
      }
      else {
        *local_20 = -1;
      }
      local_8 = 1;
      FUN_10017f30(local_43c,local_20 + 1,(char *)0x0,0,0x80040002);
      __CxxThrowException_8(local_43c,&DAT_10022248);
      local_8 = 0xffffffff;
      FUN_1000e490();
    }
    uVar6 = 0xffffffff;
    do {
      pcVar4 = local_18;
      if (uVar6 == 0) break;
      uVar6 = uVar6 - 1;
      pcVar4 = local_18 + 1;
      cVar1 = *local_18;
      local_18 = pcVar4;
    } while (cVar1 != '\0');
    uVar6 = ~uVar6;
    pcVar4 = pcVar4 + -uVar6;
    pcVar10 = (char *)(local_14 + 0x193);
    for (uVar7 = uVar6 >> 2; uVar7 != 0; uVar7 = uVar7 - 1) {
      *(undefined4 *)pcVar10 = *(undefined4 *)pcVar4;
      pcVar4 = pcVar4 + 4;
      pcVar10 = pcVar10 + 4;
    }
    for (uVar6 = uVar6 & 3; uVar6 != 0; uVar6 = uVar6 - 1) {
      *pcVar10 = *pcVar4;
      pcVar4 = pcVar4 + 1;
      pcVar10 = pcVar10 + 1;
    }
  }
  *unaff_FS_OFFSET = local_10;
  return;
}


