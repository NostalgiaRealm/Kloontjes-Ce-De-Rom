
/* ==== FUN_100040a0 @ 100040a0 ==== 
 * signature: undefined __stdcall FUN_100040a0(int * param_1, char * param_2, size_t param_3)
 * body: 100040a0-10004272;1000427b-100042ab
 */

void FUN_100040a0(int *param_1,char *param_2,size_t param_3)

{
  char cVar1;
  undefined *puVar2;
  char *pcVar3;
  int *piVar4;
  uint uVar5;
  uint uVar6;
  uint uVar7;
  int iVar8;
  char *pcVar9;
  undefined4 *unaff_FS_OFFSET;
  int local_120 [66];
  undefined **local_18;
  char *local_14;
  undefined4 local_10;
  code *pcStack_c;
  undefined4 local_8;
  
  local_10 = *unaff_FS_OFFSET;
  local_8 = 0xffffffff;
  pcStack_c = FUN_100042ac;
  *unaff_FS_OFFSET = &local_10;
  puVar2 = PTR_s_CMoaErrorMapStrings_10018164;
  if ((param_2 != (char *)0x0) && (param_3 != 0)) {
    iVar8 = 0;
    piVar4 = &DAT_100146f0;
    do {
      if (*piVar4 == *param_1) {
        local_14 = (char *)0x0;
        local_18 = &PTR_FUN_10014900;
        FUN_10009670(local_120,DAT_10018168);
        pcVar3 = (char *)(**(code **)(local_120[0] + 4))(puVar2,iVar8);
        uVar5 = 0xffffffff;
        pcVar9 = pcVar3;
        goto code_r0x100041da;
      }
      piVar4 = piVar4 + 1;
      iVar8 = iVar8 + 1;
    } while (*piVar4 != -0x45211112);
    local_14 = (char *)0x0;
    local_18 = &PTR_FUN_10014900;
    FUN_10009670(local_120,DAT_10018168);
    pcVar3 = (char *)(**(code **)(local_120[0] + 4))(puVar2,0x82);
    uVar5 = 0xffffffff;
    pcVar9 = pcVar3;
    do {
      if (uVar5 == 0) break;
      uVar5 = uVar5 - 1;
      cVar1 = *pcVar9;
      pcVar9 = pcVar9 + 1;
    } while (cVar1 != '\0');
    uVar5 = ~uVar5 + 1;
    local_14 = (char *)FUN_10005790(uVar5);
    pcVar9 = local_14;
    for (uVar6 = uVar5 >> 2; uVar6 != 0; uVar6 = uVar6 - 1) {
      pcVar9[0] = '\0';
      pcVar9[1] = '\0';
      pcVar9[2] = '\0';
      pcVar9[3] = '\0';
      pcVar9 = pcVar9 + 4;
    }
    for (uVar6 = uVar5 & 3; uVar6 != 0; uVar6 = uVar6 - 1) {
      *pcVar9 = '\0';
      pcVar9 = pcVar9 + 1;
    }
    uVar6 = 0xffffffff;
    do {
      pcVar9 = pcVar3;
      if (uVar6 == 0) break;
      uVar6 = uVar6 - 1;
      pcVar9 = pcVar3 + 1;
      cVar1 = *pcVar3;
      pcVar3 = pcVar9;
    } while (cVar1 != '\0');
    uVar6 = ~uVar6;
    pcVar3 = pcVar9 + -uVar6;
    pcVar9 = local_14 + 1;
    for (uVar7 = uVar6 >> 2; uVar7 != 0; uVar7 = uVar7 - 1) {
      *(undefined4 *)pcVar9 = *(undefined4 *)pcVar3;
      pcVar3 = pcVar3 + 4;
      pcVar9 = pcVar9 + 4;
    }
    for (uVar6 = uVar6 & 3; uVar6 != 0; uVar6 = uVar6 - 1) {
      *pcVar9 = *pcVar3;
      pcVar3 = pcVar3 + 1;
      pcVar9 = pcVar9 + 1;
    }
    if (uVar5 < 0x100) {
      *local_14 = (char)uVar5 + -1;
    }
    else {
      *local_14 = -1;
    }
    local_8 = 1;
    _strncpy(param_2,local_14 + 1,param_3);
    local_8 = 0xffffffff;
    FUN_100042b6();
  }
LAB_10004261:
  *unaff_FS_OFFSET = local_10;
  return;
  while( true ) {
    uVar5 = uVar5 - 1;
    cVar1 = *pcVar9;
    pcVar9 = pcVar9 + 1;
    if (cVar1 == '\0') break;
code_r0x100041da:
    if (uVar5 == 0) break;
  }
  uVar5 = ~uVar5 + 1;
  local_14 = (char *)FUN_10005790(uVar5);
  pcVar9 = local_14;
  for (uVar6 = uVar5 >> 2; uVar6 != 0; uVar6 = uVar6 - 1) {
    pcVar9[0] = '\0';
    pcVar9[1] = '\0';
    pcVar9[2] = '\0';
    pcVar9[3] = '\0';
    pcVar9 = pcVar9 + 4;
  }
  for (uVar6 = uVar5 & 3; uVar6 != 0; uVar6 = uVar6 - 1) {
    *pcVar9 = '\0';
    pcVar9 = pcVar9 + 1;
  }
  uVar6 = 0xffffffff;
  do {
    pcVar9 = pcVar3;
    if (uVar6 == 0) break;
    uVar6 = uVar6 - 1;
    pcVar9 = pcVar3 + 1;
    cVar1 = *pcVar3;
    pcVar3 = pcVar9;
  } while (cVar1 != '\0');
  uVar6 = ~uVar6;
  pcVar3 = pcVar9 + -uVar6;
  pcVar9 = local_14 + 1;
  for (uVar7 = uVar6 >> 2; uVar7 != 0; uVar7 = uVar7 - 1) {
    *(undefined4 *)pcVar9 = *(undefined4 *)pcVar3;
    pcVar3 = pcVar3 + 4;
    pcVar9 = pcVar9 + 4;
  }
  for (uVar6 = uVar6 & 3; uVar6 != 0; uVar6 = uVar6 - 1) {
    *pcVar9 = *pcVar3;
    pcVar3 = pcVar3 + 1;
    pcVar9 = pcVar9 + 1;
  }
  if (uVar5 < 0x100) {
    *local_14 = (char)uVar5 + -1;
  }
  else {
    *local_14 = -1;
  }
  local_8 = 0;
  _strncpy(param_2,local_14 + 1,param_3);
  local_8 = 0xffffffff;
  FUN_10004273();
  goto LAB_10004261;
}


