
/* ==== FUN_1000e4a0 @ 1000e4a0 ==== 
 * signature: undefined __fastcall FUN_1000e4a0(int param_1)
 * body: 1000e4a0-1000e613
 */

void __fastcall FUN_1000e4a0(int param_1)

{
  char cVar1;
  undefined *puVar2;
  char *pcVar3;
  uint uVar4;
  uint uVar5;
  uint uVar6;
  char *pcVar7;
  undefined4 *unaff_FS_OFFSET;
  undefined1 local_2ac [396];
  int local_120 [66];
  undefined **local_18;
  char *local_14;
  undefined4 local_10;
  code *pcStack_c;
  undefined4 local_8;
  
  local_10 = *unaff_FS_OFFSET;
  local_8 = 0xffffffff;
  pcStack_c = FUN_1000e614;
  *unaff_FS_OFFSET = &local_10;
  puVar2 = PTR_s_CMuiUrlImplement_1002afb4;
  if (*(undefined4 **)(param_1 + 0xc) == (undefined4 *)0x0) {
    local_14 = (char *)0x0;
    local_18 = &PTR_FUN_10020868;
    FUN_10003150(local_120,DAT_1002b19c);
    pcVar3 = (char *)(**(code **)(local_120[0] + 4))(puVar2,0xc);
    uVar4 = 0xffffffff;
    pcVar7 = pcVar3;
    do {
      if (uVar4 == 0) break;
      uVar4 = uVar4 - 1;
      cVar1 = *pcVar7;
      pcVar7 = pcVar7 + 1;
    } while (cVar1 != '\0');
    uVar4 = ~uVar4 + 1;
    local_14 = (char *)FUN_10013c20(uVar4);
    pcVar7 = local_14;
    for (uVar5 = uVar4 >> 2; uVar5 != 0; uVar5 = uVar5 - 1) {
      pcVar7[0] = '\0';
      pcVar7[1] = '\0';
      pcVar7[2] = '\0';
      pcVar7[3] = '\0';
      pcVar7 = pcVar7 + 4;
    }
    for (uVar5 = uVar4 & 3; uVar5 != 0; uVar5 = uVar5 - 1) {
      *pcVar7 = '\0';
      pcVar7 = pcVar7 + 1;
    }
    uVar5 = 0xffffffff;
    do {
      pcVar7 = pcVar3;
      if (uVar5 == 0) break;
      uVar5 = uVar5 - 1;
      pcVar7 = pcVar3 + 1;
      cVar1 = *pcVar3;
      pcVar3 = pcVar7;
    } while (cVar1 != '\0');
    uVar5 = ~uVar5;
    pcVar3 = pcVar7 + -uVar5;
    pcVar7 = local_14 + 1;
    for (uVar6 = uVar5 >> 2; uVar6 != 0; uVar6 = uVar6 - 1) {
      *(undefined4 *)pcVar7 = *(undefined4 *)pcVar3;
      pcVar3 = pcVar3 + 4;
      pcVar7 = pcVar7 + 4;
    }
    for (uVar5 = uVar5 & 3; uVar5 != 0; uVar5 = uVar5 - 1) {
      *pcVar7 = *pcVar3;
      pcVar3 = pcVar3 + 1;
      pcVar7 = pcVar7 + 1;
    }
    if (uVar4 < 0x100) {
      *local_14 = (char)uVar4 + -2;
    }
    else {
      *local_14 = -1;
    }
    local_8 = 0;
    FUN_10017f30(local_2ac,local_14 + 1,(char *)0x0,0,0x80040002);
    __CxxThrowException_8(local_2ac,&DAT_10022248);
    local_8 = 0xffffffff;
    FUN_1000e61e();
  }
  else {
    **(undefined4 **)(param_1 + 0xc) = 0x28;
    if (*(char *)(param_1 + 0xa4c) == '\0') {
      *(undefined4 *)(*(int *)(param_1 + 0xc) + 4) = 3;
    }
    else {
      *(undefined4 *)(*(int *)(param_1 + 0xc) + 4) = 2;
    }
    *(undefined4 *)(*(int *)(param_1 + 0xc) + 0xc) = 0;
    *(undefined4 *)(*(int *)(param_1 + 0xc) + 0x10) = 1;
    *(int *)(*(int *)(param_1 + 0xc) + 8) = *(int *)(*(int *)(param_1 + 0xa50) + 4) + 1;
    *(undefined1 *)(*(int *)(param_1 + 0xc) + 0x27) = 0;
    *(undefined1 *)(*(int *)(param_1 + 0xc) + 0x26) = 0;
    *(undefined1 *)(*(int *)(param_1 + 0xc) + 0x24) = 1;
  }
  *unaff_FS_OFFSET = local_10;
  return;
}


