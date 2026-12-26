
/* ==== FUN_1000e630 @ 1000e630 ==== 
 * signature: undefined __fastcall FUN_1000e630(int param_1)
 * body: 1000e630-1000e95e;1000e9a5-1000ea88
 */

void __fastcall FUN_1000e630(int param_1)

{
  char cVar1;
  undefined *puVar2;
  char *pcVar3;
  int iVar4;
  uint uVar5;
  uint uVar6;
  uint uVar7;
  char *pcVar8;
  undefined4 *unaff_FS_OFFSET;
  undefined1 local_478 [384];
  undefined1 local_2f8 [12];
  undefined1 local_2ec [132];
  int local_268 [66];
  int local_160 [63];
  undefined1 local_64 [4];
  undefined **local_60;
  char *local_5c;
  undefined1 local_58 [28];
  undefined1 local_3c [28];
  undefined4 local_20;
  undefined4 local_1c;
  undefined **local_18;
  char *local_14;
  undefined4 local_10;
  code *pcStack_c;
  uint local_8;
  
  local_10 = *unaff_FS_OFFSET;
  local_8 = 0xffffffff;
  pcStack_c = FUN_1000ea89;
  *unaff_FS_OFFSET = &local_10;
  puVar2 = PTR_s_CMuiUrlImplement_1002afb4;
  local_20 = 0;
  local_1c = 0;
  if (param_1 == -0x10) {
    local_14 = (char *)0x0;
    local_18 = &PTR_FUN_10020868;
    FUN_10003150(local_160,DAT_1002b19c);
    pcVar3 = (char *)(**(code **)(local_160[0] + 4))(puVar2,0xc);
    uVar5 = 0xffffffff;
    pcVar8 = pcVar3;
    do {
      if (uVar5 == 0) break;
      uVar5 = uVar5 - 1;
      cVar1 = *pcVar8;
      pcVar8 = pcVar8 + 1;
    } while (cVar1 != '\0');
    uVar5 = ~uVar5 + 1;
    local_14 = (char *)FUN_10013c20(uVar5);
    pcVar8 = local_14;
    for (uVar6 = uVar5 >> 2; uVar6 != 0; uVar6 = uVar6 - 1) {
      pcVar8[0] = '\0';
      pcVar8[1] = '\0';
      pcVar8[2] = '\0';
      pcVar8[3] = '\0';
      pcVar8 = pcVar8 + 4;
    }
    for (uVar6 = uVar5 & 3; uVar6 != 0; uVar6 = uVar6 - 1) {
      *pcVar8 = '\0';
      pcVar8 = pcVar8 + 1;
    }
    uVar6 = 0xffffffff;
    do {
      pcVar8 = pcVar3;
      if (uVar6 == 0) break;
      uVar6 = uVar6 - 1;
      pcVar8 = pcVar3 + 1;
      cVar1 = *pcVar3;
      pcVar3 = pcVar8;
    } while (cVar1 != '\0');
    uVar6 = ~uVar6;
    pcVar3 = pcVar8 + -uVar6;
    pcVar8 = local_14 + 1;
    for (uVar7 = uVar6 >> 2; uVar7 != 0; uVar7 = uVar7 - 1) {
      *(undefined4 *)pcVar8 = *(undefined4 *)pcVar3;
      pcVar3 = pcVar3 + 4;
      pcVar8 = pcVar8 + 4;
    }
    for (uVar6 = uVar6 & 3; uVar6 != 0; uVar6 = uVar6 - 1) {
      *pcVar8 = *pcVar3;
      pcVar3 = pcVar3 + 1;
      pcVar8 = pcVar8 + 1;
    }
    if (uVar5 < 0x100) {
      *local_14 = (char)uVar5 + -2;
    }
    else {
      *local_14 = -1;
    }
    local_8 = 8;
    FUN_10017f30(local_478,local_14 + 1,(char *)0x0,0,0x80040002);
    __CxxThrowException_8(local_478,&DAT_10022248);
    local_8 = 0xffffffff;
    FUN_1000ea93();
  }
  else {
    *(undefined4 *)(param_1 + 0x1c) = 0x32;
    *(undefined4 *)(param_1 + 0x84) = 0x46;
    *(undefined4 *)(param_1 + 0x10) = 0x34;
    *(undefined4 *)(param_1 + 0x44) = 0x34;
    *(undefined4 *)(param_1 + 0x50) = 0x34;
    *(undefined4 *)(param_1 + 0x78) = 0x34;
    *(undefined1 *)(param_1 + 0xa8) = 1;
    local_14 = (char *)param_1;
    FUN_100158c0(local_3c,param_1 + 0x7c,0);
    puVar2 = PTR_s_CMuiUrlImplement_1002afb4;
    local_8 = 0;
    local_5c = (char *)0x0;
    local_60 = &PTR_FUN_10020868;
    FUN_10003150(local_268,DAT_1002b19c);
    pcVar3 = (char *)(**(code **)(local_268[0] + 4))(puVar2,4);
    uVar5 = 0xffffffff;
    pcVar8 = pcVar3;
    do {
      if (uVar5 == 0) break;
      uVar5 = uVar5 - 1;
      cVar1 = *pcVar8;
      pcVar8 = pcVar8 + 1;
    } while (cVar1 != '\0');
    uVar5 = ~uVar5 + 1;
    local_5c = (char *)FUN_10013c20(uVar5);
    pcVar8 = local_5c;
    for (uVar6 = uVar5 >> 2; uVar6 != 0; uVar6 = uVar6 - 1) {
      pcVar8[0] = '\0';
      pcVar8[1] = '\0';
      pcVar8[2] = '\0';
      pcVar8[3] = '\0';
      pcVar8 = pcVar8 + 4;
    }
    for (uVar6 = uVar5 & 3; uVar6 != 0; uVar6 = uVar6 - 1) {
      *pcVar8 = '\0';
      pcVar8 = pcVar8 + 1;
    }
    uVar6 = 0xffffffff;
    do {
      pcVar8 = pcVar3;
      if (uVar6 == 0) break;
      uVar6 = uVar6 - 1;
      pcVar8 = pcVar3 + 1;
      cVar1 = *pcVar3;
      pcVar3 = pcVar8;
    } while (cVar1 != '\0');
    uVar6 = ~uVar6;
    pcVar3 = pcVar8 + -uVar6;
    pcVar8 = local_5c + 1;
    for (uVar7 = uVar6 >> 2; uVar7 != 0; uVar7 = uVar7 - 1) {
      *(undefined4 *)pcVar8 = *(undefined4 *)pcVar3;
      pcVar3 = pcVar3 + 4;
      pcVar8 = pcVar8 + 4;
    }
    for (uVar6 = uVar6 & 3; uVar6 != 0; uVar6 = uVar6 - 1) {
      *pcVar8 = *pcVar3;
      pcVar3 = pcVar3 + 1;
      pcVar8 = pcVar8 + 1;
    }
    if (uVar5 < 0x100) {
      *local_5c = (char)uVar5 + -2;
    }
    else {
      *local_5c = -1;
    }
    local_8._0_1_ = 1;
    FUN_10015be0(local_3c,local_5c + 1,0);
    local_8._0_1_ = 0;
    FUN_1000e995();
    FUN_10015150(local_64,(int)local_14 + 0x88,0);
    local_8 = CONCAT31(local_8._1_3_,3);
    iVar4 = FUN_1000d090(local_64,0x10);
    if (iVar4 != 0) {
      FUN_100175c0(local_2ec,(char *)0x0,(char *)0x0,0,iVar4);
      __CxxThrowException_8(local_2ec,&DAT_100220b8);
    }
    local_8 = local_8 & 0xffffff00;
    FUN_1000e98d();
    local_8 = 0xffffffff;
    FUN_1000e99d();
    local_5c = (char *)((int)local_14 + 0xac);
    *(undefined4 *)local_5c = 0x34;
    *(undefined4 *)((int)local_14 + 0xb8) = 0x28;
    *(undefined1 *)((int)local_14 + 0xdc) = 1;
    FUN_100158c0(local_3c,(int)local_14 + 0xb0,0);
    local_8 = 4;
    iVar4 = FUN_10015be0(local_3c,(int)local_14 + 0x24c,0);
    if (iVar4 != 0) {
      FUN_100181f0(local_2ec,(char *)0x0,(char *)0x0,0,iVar4);
      __CxxThrowException_8(local_2ec,&DAT_10022560);
    }
    local_8 = 0xffffffff;
    FUN_1000e97d();
    FUN_100123e0((int)local_5c);
    *(int *)((int)local_14 + 0xd4) = *(int *)((int)local_14 + 0xd8) << 4;
    FUN_10015150(local_2f8,(int)local_14 + 0xbc,0);
    local_8 = 6;
    FUN_10014f80(local_58,&local_20,0);
    local_8._0_1_ = 7;
    FUN_10015020(local_58,'\x01');
    FUN_1000d0e0(local_2f8,&local_20);
    *(undefined4 *)((int)local_14 + 0xe0) = 0x34;
    *(undefined4 *)((int)local_14 + 0xec) = 1;
    *(undefined4 *)((int)local_14 + 0x114) = 0x34;
    *(undefined4 *)((int)local_14 + 0x120) = 0x36;
    *(undefined4 *)((int)local_14 + 0x148) = 0x34;
    iVar4 = *(int *)(*(int *)((int)local_14 + 0xa54) + 4);
    *(undefined1 *)((int)local_14 + 0x178) = 1;
    *(int *)((int)local_14 + 0x160) = iVar4 + 1;
    *(undefined4 *)((int)local_14 + 0x17c) = 0x34;
    *(undefined4 *)((int)local_14 + 0x154) = 0x82;
    iVar4 = *(int *)(*(int *)((int)local_14 + 0xa58) + 4);
    *(undefined1 *)((int)local_14 + 0x1ac) = 1;
    *(int *)((int)local_14 + 0x194) = iVar4 + 1;
    *(undefined4 *)((int)local_14 + 0x1b0) = 0x34;
    *(undefined4 *)((int)local_14 + 0x1e4) = 0x34;
    *(undefined4 *)((int)local_14 + 0x218) = 0x34;
    *(undefined4 *)((int)local_14 + 0x188) = 0x84;
    *(undefined4 *)((int)local_14 + 0x1bc) = 0x37;
    *(undefined4 *)((int)local_14 + 0x1f0) = 0x35;
    *(undefined4 *)((int)local_14 + 0x224) = 0x33;
    local_8 = CONCAT31(local_8._1_3_,6);
    FUN_1000e95f();
    local_8 = 0xffffffff;
    FUN_1000e972();
  }
  *unaff_FS_OFFSET = local_10;
  return;
}


