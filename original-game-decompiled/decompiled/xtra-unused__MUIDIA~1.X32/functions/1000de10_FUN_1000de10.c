
/* ==== FUN_1000de10 @ 1000de10 ==== 
 * signature: undefined4 __fastcall FUN_1000de10(undefined4 * param_1)
 * body: 1000de10-1000e001;1000e00a-1000e097;1000e0a0-1000e189
 */

undefined4 __fastcall FUN_1000de10(undefined4 *param_1)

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
  undefined1 local_43c [396];
  undefined1 local_2b0 [132];
  int local_22c [66];
  int local_124 [59];
  undefined1 local_38 [20];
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
  pcStack_c = FUN_1000e18a;
  *unaff_FS_OFFSET = &local_10;
  local_14 = param_1;
  FUN_1000e1a0(param_1);
  FUN_1000e4a0((int)local_14);
  FUN_1000e630((int)local_14);
  local_18 = (char *)(local_14 + 4);
  iVar3 = (**(code **)(*(int *)local_14[1] + 0xc))((int *)local_14[1],local_14[3],10,local_18);
  puVar2 = PTR_s_CMuiUrlImplement_1002afb4;
  if (iVar3 != 0) {
    local_20 = (char *)0x0;
    local_24 = &PTR_FUN_10020868;
    FUN_10003150(local_22c,DAT_1002b19c);
    pcVar4 = (char *)(**(code **)(local_22c[0] + 4))(puVar2,8);
    uVar5 = 0xffffffff;
    pcVar8 = pcVar4;
    do {
      if (uVar5 == 0) break;
      uVar5 = uVar5 - 1;
      cVar1 = *pcVar8;
      pcVar8 = pcVar8 + 1;
    } while (cVar1 != '\0');
    uVar5 = ~uVar5 + 1;
    local_20 = (char *)FUN_10013c20(uVar5);
    pcVar8 = local_20;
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
    pcVar8 = local_20 + 1;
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
      *local_20 = (char)uVar5 + -2;
    }
    else {
      *local_20 = -1;
    }
    local_8 = 0;
    FUN_10017f30(local_43c,local_20 + 1,(char *)0x0,0,0x80040002);
    __CxxThrowException_8(local_43c,&DAT_10022248);
    local_8 = 0xffffffff;
    FUN_1000e002();
  }
  iVar3 = (**(code **)(*(int *)local_14[1] + 0x18))((int *)local_14[1],local_14[2],local_18);
  puVar2 = PTR_s_CMuiUrlImplement_1002afb4;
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
    FUN_1000e098();
  }
  iVar3 = (**(code **)(*(int *)local_14[1] + 0x10))((int *)local_14[1]);
  if (iVar3 == 6) {
    FUN_100158c0(local_38,local_14 + 0x2c,0);
    local_8 = 2;
    iVar3 = FUN_10015e10(local_38,&local_18);
    if (iVar3 == 0) {
      uVar5 = 0xffffffff;
      pcVar4 = local_18;
      do {
        if (uVar5 == 0) break;
        uVar5 = uVar5 - 1;
        cVar1 = *pcVar4;
        pcVar4 = pcVar4 + 1;
      } while (cVar1 != '\0');
      if (~uVar5 - 1 < 0x3ff) {
        uVar5 = 0xffffffff;
        pcVar4 = local_18;
        do {
          pcVar8 = pcVar4;
          if (uVar5 == 0) break;
          uVar5 = uVar5 - 1;
          pcVar8 = pcVar4 + 1;
          cVar1 = *pcVar4;
          pcVar4 = pcVar8;
        } while (cVar1 != '\0');
        uVar5 = ~uVar5;
        pcVar4 = pcVar8 + -uVar5;
        pcVar8 = (char *)(local_14 + 0x93);
        for (uVar6 = uVar5 >> 2; uVar6 != 0; uVar6 = uVar6 - 1) {
          *(undefined4 *)pcVar8 = *(undefined4 *)pcVar4;
          pcVar4 = pcVar4 + 4;
          pcVar8 = pcVar8 + 4;
        }
        for (uVar5 = uVar5 & 3; uVar5 != 0; uVar5 = uVar5 - 1) {
          *pcVar8 = *pcVar4;
          pcVar4 = pcVar4 + 1;
          pcVar8 = pcVar8 + 1;
        }
      }
      else {
        _strncpy((char *)(local_14 + 0x93),local_18,0x3ff);
        *(undefined1 *)((int)local_14 + 0x64b) = 0;
      }
    }
    else {
      FUN_100181f0(local_2b0,(char *)0x0,(char *)0x0,0,iVar3);
      __CxxThrowException_8(local_2b0,&DAT_10022560);
    }
    (**(code **)(**(int **)*local_14 + 0xc))(*(int **)*local_14,local_14 + 0x93,4,0,0);
    local_14 = (undefined4 *)0x0;
    local_8 = 0xffffffff;
    FUN_1000e194();
  }
  else {
    (**(code **)(**(int **)*local_14 + 0xc))(*(int **)*local_14,local_14 + 0x193,4,0,0);
    local_14 = (undefined4 *)0x80040390;
  }
  *unaff_FS_OFFSET = local_10;
  return local_14;
}


