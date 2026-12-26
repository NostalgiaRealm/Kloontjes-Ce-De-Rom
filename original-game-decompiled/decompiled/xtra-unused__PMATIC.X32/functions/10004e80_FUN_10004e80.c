
/* ==== FUN_10004e80 @ 10004e80 ==== 
 * signature: undefined __stdcall FUN_10004e80(int * param_1)
 * body: 10004e80-10004f8a;10004f93-10004fc5
 */

/* WARNING: Removing unreachable block (ram,0x10004ef2) */

void FUN_10004e80(int *param_1)

{
  char cVar1;
  short sVar2;
  short *psVar3;
  int iVar4;
  undefined4 *puVar5;
  uint uVar6;
  uint uVar7;
  char *pcVar8;
  char *pcVar9;
  short *psVar10;
  undefined4 *unaff_FS_OFFSET;
  undefined4 *local_18;
  undefined4 *local_14;
  undefined4 local_10;
  code *pcStack_c;
  uint local_8;
  
  local_10 = *unaff_FS_OFFSET;
  local_8 = 0xffffffff;
  pcStack_c = FUN_10004fc6;
  *unaff_FS_OFFSET = &local_10;
  psVar3 = (short *)FUN_10013a4b(0x102);
  uVar6 = 0xffffffff;
  local_8 = 0;
  pcVar8 = s_pmatic_save_restore_1003429c;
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
  psVar10 = psVar3 + 1;
  for (uVar7 = uVar6 >> 2; uVar7 != 0; uVar7 = uVar7 - 1) {
    *(undefined4 *)psVar10 = *(undefined4 *)pcVar8;
    pcVar8 = pcVar8 + 4;
    psVar10 = psVar10 + 2;
  }
  for (uVar6 = uVar6 & 3; uVar6 != 0; uVar6 = uVar6 - 1) {
    *(char *)psVar10 = *pcVar8;
    pcVar8 = pcVar8 + 1;
    psVar10 = (short *)((int)psVar10 + 1);
  }
  uVar6 = 0xffffffff;
  psVar10 = psVar3 + 1;
  do {
    if (uVar6 == 0) break;
    uVar6 = uVar6 - 1;
    sVar2 = *psVar10;
    psVar10 = (short *)((int)psVar10 + 1);
  } while ((char)sVar2 != '\0');
  if (~uVar6 - 1 < 0x101) {
    iVar4 = -1;
    psVar10 = psVar3 + 1;
    do {
      if (iVar4 == 0) break;
      iVar4 = iVar4 + -1;
      sVar2 = *psVar10;
      psVar10 = (short *)((int)psVar10 + 1);
    } while ((char)sVar2 != '\0');
    *psVar3 = ~(ushort)iVar4 - 1;
  }
  else {
    *psVar3 = 0x100;
  }
  iVar4 = (**(code **)(*param_1 + 0x78))(0x25,0,psVar3,0);
  if (iVar4 < 1) {
    puVar5 = (undefined4 *)FUN_10013a4b(0xc);
    if (puVar5 == (undefined4 *)0x0) {
      local_18 = (undefined4 *)0x0;
    }
    else {
      local_14 = puVar5;
      FUN_1001f676(puVar5);
      local_8 = local_8 & 0xffffff00;
      local_14[2] = iVar4;
      *local_14 = &PTR_FUN_1002eb98;
      local_18 = local_14;
    }
    FUN_10013d3b(&local_18,&DAT_10034228);
  }
  local_8 = 0xffffffff;
  FUN_10004fd0();
  *unaff_FS_OFFSET = local_10;
  return;
}


