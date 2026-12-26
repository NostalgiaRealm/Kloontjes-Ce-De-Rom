
/* ==== FUN_1000afd0 @ 1000afd0 ==== 
 * signature: int __stdcall FUN_1000afd0(int param_1)
 * body: 1000afd0-1000b112;1000b11e-1000b214;1000b21d-1000b3da
 */

/* WARNING: Removing unreachable block (ram,0x1000b2ed) */
/* WARNING: Removing unreachable block (ram,0x1000b3bc) */

int FUN_1000afd0(int param_1)

{
  char cVar1;
  int iVar2;
  int *piVar3;
  int *extraout_ECX;
  uint uVar4;
  uint uVar5;
  int *unaff_ESI;
  char *pcVar6;
  undefined4 *unaff_FS_OFFSET;
  char local_1370 [1023];
  undefined1 local_f71;
  char local_f70 [1023];
  undefined1 local_b71;
  undefined1 local_b70 [396];
  undefined1 local_9e4 [396];
  undefined1 local_858 [396];
  undefined1 local_6cc [396];
  undefined1 local_540 [396];
  undefined1 local_3b4 [396];
  undefined1 local_228 [396];
  undefined1 local_9c [28];
  undefined1 local_80 [12];
  undefined4 uStackY_74;
  char *pcVar7;
  undefined4 local_10;
  code *pcStack_c;
  uint local_8;
  
  local_10 = *unaff_FS_OFFSET;
  local_8 = 0xffffffff;
  pcStack_c = FUN_1000b420;
  *unaff_FS_OFFSET = &local_10;
  FUN_10019480();
  local_8 = 0;
  if (*extraout_ECX != 3) {
    FUN_10017860(local_b70,(char *)0x0,(char *)0x0,0,0x800407d2);
    __CxxThrowException_8(local_b70,&DAT_10021e98);
  }
  if (*(int *)(param_1 + 0x14) < 2) {
    uVar4 = 0xffffffff;
    pcVar7 = (char *)&DAT_100288cc;
    do {
      pcVar6 = pcVar7;
      if (uVar4 == 0) break;
      uVar4 = uVar4 - 1;
      pcVar6 = pcVar7 + 1;
      cVar1 = *pcVar7;
      pcVar7 = pcVar6;
    } while (cVar1 != '\0');
    uVar4 = ~uVar4;
    pcVar7 = pcVar6 + -uVar4;
    pcVar6 = local_f70;
    for (uVar5 = uVar4 >> 2; uVar5 != 0; uVar5 = uVar5 - 1) {
      *(undefined4 *)pcVar6 = *(undefined4 *)pcVar7;
      pcVar7 = pcVar7 + 4;
      pcVar6 = pcVar6 + 4;
    }
    for (uVar4 = uVar4 & 3; uVar4 != 0; uVar4 = uVar4 - 1) {
      *pcVar6 = *pcVar7;
      pcVar7 = pcVar7 + 1;
      pcVar6 = pcVar6 + 1;
    }
  }
  else {
    FUN_100158c0(local_9c,&stack0xffffffb8,0);
    local_8 = CONCAT31(local_8._1_3_,1);
    pcVar7 = &stack0xffffffdc;
    iVar2 = FUN_10015e10(local_9c,(undefined4 *)pcVar7);
    if (iVar2 != 0) {
      FUN_100181f0(local_9e4,(char *)0x0,(char *)0x0,0,iVar2);
      pcVar7 = "";
      __CxxThrowException_8(local_9e4,&DAT_10022560);
    }
    uVar4 = 0xffffffff;
    pcVar6 = pcVar7;
    do {
      if (uVar4 == 0) break;
      uVar4 = uVar4 - 1;
      cVar1 = *pcVar6;
      pcVar6 = pcVar6 + 1;
    } while (cVar1 != '\0');
    if (~uVar4 - 1 < 0x3ff) {
      uVar4 = 0xffffffff;
      do {
        pcVar6 = pcVar7;
        if (uVar4 == 0) break;
        uVar4 = uVar4 - 1;
        pcVar6 = pcVar7 + 1;
        cVar1 = *pcVar7;
        pcVar7 = pcVar6;
      } while (cVar1 != '\0');
      uVar4 = ~uVar4;
      pcVar7 = pcVar6 + -uVar4;
      pcVar6 = local_f70;
      for (uVar5 = uVar4 >> 2; uVar5 != 0; uVar5 = uVar5 - 1) {
        *(undefined4 *)pcVar6 = *(undefined4 *)pcVar7;
        pcVar7 = pcVar7 + 4;
        pcVar6 = pcVar6 + 4;
      }
      for (uVar4 = uVar4 & 3; uVar4 != 0; uVar4 = uVar4 - 1) {
        *pcVar6 = *pcVar7;
        pcVar7 = pcVar7 + 1;
        pcVar6 = pcVar6 + 1;
      }
    }
    else {
      _strncpy(local_f70,(char *)0x3ff,0x3ff);
      local_b71 = 0;
    }
    local_8 = local_8 & 0xffffff00;
    FUN_1000b113();
  }
  if (*(int *)(param_1 + 0x14) < 3) {
    uVar4 = 0xffffffff;
    pcVar7 = (char *)&DAT_100288cc;
    do {
      pcVar6 = pcVar7;
      if (uVar4 == 0) break;
      uVar4 = uVar4 - 1;
      pcVar6 = pcVar7 + 1;
      cVar1 = *pcVar7;
      pcVar7 = pcVar6;
    } while (cVar1 != '\0');
    uVar4 = ~uVar4;
    pcVar7 = pcVar6 + -uVar4;
    pcVar6 = local_1370;
    for (uVar5 = uVar4 >> 2; uVar5 != 0; uVar5 = uVar5 - 1) {
      *(undefined4 *)pcVar6 = *(undefined4 *)pcVar7;
      pcVar7 = pcVar7 + 4;
      pcVar6 = pcVar6 + 4;
    }
    for (uVar4 = uVar4 & 3; uVar4 != 0; uVar4 = uVar4 - 1) {
      *pcVar6 = *pcVar7;
      pcVar7 = pcVar7 + 1;
      pcVar6 = pcVar6 + 1;
    }
  }
  else {
    FUN_100158c0(local_80,&stack0xffffffc0,0);
    local_8 = CONCAT31(local_8._1_3_,2);
    pcVar7 = &stack0xffffffdc;
    iVar2 = FUN_10015e10(local_80,(undefined4 *)pcVar7);
    if (iVar2 != 0) {
      FUN_100181f0(local_858,(char *)0x0,(char *)0x0,0,iVar2);
      pcVar7 = "";
      __CxxThrowException_8(local_858,&DAT_10022560);
    }
    uVar4 = 0xffffffff;
    pcVar6 = pcVar7;
    do {
      if (uVar4 == 0) break;
      uVar4 = uVar4 - 1;
      cVar1 = *pcVar6;
      pcVar6 = pcVar6 + 1;
    } while (cVar1 != '\0');
    if (~uVar4 - 1 < 0x3ff) {
      uVar4 = 0xffffffff;
      do {
        pcVar6 = pcVar7;
        if (uVar4 == 0) break;
        uVar4 = uVar4 - 1;
        pcVar6 = pcVar7 + 1;
        cVar1 = *pcVar7;
        pcVar7 = pcVar6;
      } while (cVar1 != '\0');
      uVar4 = ~uVar4;
      pcVar7 = pcVar6 + -uVar4;
      pcVar6 = local_1370;
      for (uVar5 = uVar4 >> 2; uVar5 != 0; uVar5 = uVar5 - 1) {
        *(undefined4 *)pcVar6 = *(undefined4 *)pcVar7;
        pcVar7 = pcVar7 + 4;
        pcVar6 = pcVar6 + 4;
      }
      for (uVar4 = uVar4 & 3; uVar4 != 0; uVar4 = uVar4 - 1) {
        *pcVar6 = *pcVar7;
        pcVar7 = pcVar7 + 1;
        pcVar6 = pcVar6 + 1;
      }
    }
    else {
      _strncpy(local_1370,(char *)0x3ff,0x3ff);
      local_f71 = 0;
    }
    local_8 = local_8 & 0xffffff00;
    FUN_1000b215();
  }
  piVar3 = (int *)FUN_10018610();
  (**(code **)(*piVar3 + 0xc))();
  FUN_10017f30(local_6cc,(char *)0x0,(char *)0x0,0,0x80040002);
  __CxxThrowException_8(local_6cc,&DAT_10022248);
  piVar3 = (int *)FUN_10018610();
  (**(code **)(*piVar3 + 0xc))();
  if (unaff_ESI == (int *)0x0) {
    FUN_10017f30(local_540,(char *)0x0,(char *)0x0,0,0x80040002);
    __CxxThrowException_8(local_540,&DAT_10022248);
  }
  (**(code **)(*unaff_ESI + 0xc))();
  iVar2 = (**(code **)(*unaff_ESI + 0x4c))();
  if (iVar2 != 0) {
    uStackY_74 = 0x1000b32f;
    FUN_10017f30(local_3b4,(char *)0x0,(char *)0x0,0,iVar2);
    __CxxThrowException_8(local_3b4,&DAT_10022248);
  }
  FUN_100158c0(&stack0xffffff9c,param_1 + 0xc,0);
  local_8 = CONCAT31(local_8._1_3_,3);
  iVar2 = FUN_10015be0(&stack0xffffff9c,local_f70,0);
  if (iVar2 != 0) {
    uStackY_74 = 0x1000b37f;
    FUN_100181f0(local_228,(char *)0x0,(char *)0x0,0,iVar2);
    __CxxThrowException_8(local_228,&DAT_10022560);
  }
  local_8 = local_8 & 0xffffff00;
  FUN_1000b3db();
  local_8 = 0xffffffff;
  if (unaff_ESI != (int *)0x0) {
    (**(code **)(*unaff_ESI + 8))();
  }
  *unaff_FS_OFFSET = local_10;
  return iVar2;
}


