
/* ==== FUN_10004f10 @ 10004f10 ==== 
 * signature: int __fastcall FUN_10004f10(undefined4 * param_1)
 * body: 10004f10-10005103;1000510c-10005184
 */

int __fastcall FUN_10004f10(undefined4 *param_1)

{
  char cVar1;
  undefined *puVar2;
  int iVar3;
  char *pcVar4;
  uint uVar5;
  uint uVar6;
  uint uVar7;
  char *pcVar8;
  undefined4 *unaff_FS_OFFSET;
  undefined1 local_2b0 [396];
  int local_124 [66];
  undefined **local_1c;
  char *local_18;
  undefined4 *local_14;
  undefined4 local_10;
  code *pcStack_c;
  undefined4 local_8;
  
  local_10 = *unaff_FS_OFFSET;
  local_8 = 0xffffffff;
  pcStack_c = FUN_10005185;
  param_1[0x9b] = 0;
  *unaff_FS_OFFSET = &local_10;
  local_14 = param_1;
  FUN_100051a0((int)param_1);
  iVar3 = FUN_10005240(local_14);
  local_14[0x9b] = iVar3;
  iVar3 = (**(code **)(*(int *)*local_14 + 0xc))
                    ((int *)*local_14,local_14[2],local_14[0x9b],local_14 + 3);
  puVar2 = PTR_s_CMuiAlertImplement_100287ec;
  if (iVar3 != 0) {
    local_18 = (char *)0x0;
    local_1c = &PTR_FUN_10020868;
    FUN_10003150(local_124,DAT_1002b19c);
    pcVar4 = (char *)(**(code **)(local_124[0] + 4))(puVar2,9);
    uVar5 = 0xffffffff;
    pcVar8 = pcVar4;
    do {
      if (uVar5 == 0) break;
      uVar5 = uVar5 - 1;
      cVar1 = *pcVar8;
      pcVar8 = pcVar8 + 1;
    } while (cVar1 != '\0');
    uVar5 = ~uVar5 + 1;
    local_18 = (char *)FUN_10013c20(uVar5);
    pcVar8 = local_18;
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
      pcVar8 = pcVar4;
      if (uVar6 == 0) break;
      uVar6 = uVar6 - 1;
      pcVar8 = pcVar4 + 1;
      cVar1 = *pcVar4;
      pcVar4 = pcVar8;
    } while (cVar1 != '\0');
    uVar6 = ~uVar6;
    pcVar4 = pcVar8 + -uVar6;
    pcVar8 = local_18 + 1;
    for (uVar7 = uVar6 >> 2; uVar7 != 0; uVar7 = uVar7 - 1) {
      *(undefined4 *)pcVar8 = *(undefined4 *)pcVar4;
      pcVar4 = pcVar4 + 4;
      pcVar8 = pcVar8 + 4;
    }
    for (uVar6 = uVar6 & 3; uVar6 != 0; uVar6 = uVar6 - 1) {
      *pcVar8 = *pcVar4;
      pcVar4 = pcVar4 + 1;
      pcVar8 = pcVar8 + 1;
    }
    if (uVar5 < 0x100) {
      *local_18 = (char)uVar5 + -2;
    }
    else {
      *local_18 = -1;
    }
    local_8 = 0;
    FUN_10017f30(local_2b0,local_18 + 1,(char *)0x0,0,0x80040002);
    __CxxThrowException_8(local_2b0,&DAT_10022248);
    local_8 = 0xffffffff;
    FUN_10005104();
  }
  iVar3 = (**(code **)(*(int *)*local_14 + 0x18))((int *)*local_14,local_14[1],local_14);
  puVar2 = PTR_s_CMuiAlertImplement_100287ec;
  if (iVar3 != 0) {
    local_18 = (char *)0x0;
    local_1c = &PTR_FUN_10020868;
    FUN_10003150(local_124,DAT_1002b19c);
    pcVar4 = (char *)(**(code **)(local_124[0] + 4))(puVar2,9);
    uVar5 = 0xffffffff;
    pcVar8 = pcVar4;
    do {
      if (uVar5 == 0) break;
      uVar5 = uVar5 - 1;
      cVar1 = *pcVar8;
      pcVar8 = pcVar8 + 1;
    } while (cVar1 != '\0');
    uVar5 = ~uVar5 + 1;
    local_18 = (char *)FUN_10013c20(uVar5);
    pcVar8 = local_18;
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
      pcVar8 = pcVar4;
      if (uVar6 == 0) break;
      uVar6 = uVar6 - 1;
      pcVar8 = pcVar4 + 1;
      cVar1 = *pcVar4;
      pcVar4 = pcVar8;
    } while (cVar1 != '\0');
    uVar6 = ~uVar6;
    pcVar4 = pcVar8 + -uVar6;
    pcVar8 = local_18 + 1;
    for (uVar7 = uVar6 >> 2; uVar7 != 0; uVar7 = uVar7 - 1) {
      *(undefined4 *)pcVar8 = *(undefined4 *)pcVar4;
      pcVar4 = pcVar4 + 4;
      pcVar8 = pcVar8 + 4;
    }
    for (uVar6 = uVar6 & 3; uVar6 != 0; uVar6 = uVar6 - 1) {
      *pcVar8 = *pcVar4;
      pcVar4 = pcVar4 + 1;
      pcVar8 = pcVar8 + 1;
    }
    if (uVar5 < 0x100) {
      *local_18 = (char)uVar5 + -2;
    }
    else {
      *local_18 = -1;
    }
    local_8 = 1;
    FUN_10017f30(local_2b0,local_18 + 1,(char *)0x0,0,0x80040002);
    __CxxThrowException_8(local_2b0,&DAT_10022248);
    local_8 = 0xffffffff;
    FUN_1000518f();
  }
  iVar3 = (**(code **)(*(int *)*local_14 + 0x10))((int *)*local_14);
  if (((int)local_14[0xa0] <= iVar3) && (iVar3 <= (int)local_14[0x9b])) {
    iVar3 = (iVar3 - local_14[0xa0]) + 1;
  }
  *unaff_FS_OFFSET = local_10;
  return iVar3;
}


