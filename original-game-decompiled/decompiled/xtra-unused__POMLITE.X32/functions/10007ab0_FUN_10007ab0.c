
/* ==== FUN_10007ab0 @ 10007ab0 ==== 
 * signature: undefined __stdcall FUN_10007ab0(int param_1)
 * body: 10007ab0-10007caf
 */

void FUN_10007ab0(int param_1)

{
  char cVar1;
  uint uVar2;
  uint uVar3;
  int iVar4;
  char *pcVar5;
  char *pcVar6;
  char *pcVar7;
  undefined4 *unaff_FS_OFFSET;
  HWND local_144;
  undefined1 local_140 [4];
  char *local_13c [3];
  char local_130 [256];
  char *local_30;
  undefined4 local_2c;
  undefined1 local_28 [8];
  undefined4 local_20 [2];
  int local_18;
  undefined1 *local_14;
  undefined4 uStack_10;
  code *pcStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  pcStack_c = FUN_10007d09;
  uStack_10 = *unaff_FS_OFFSET;
  *unaff_FS_OFFSET = &uStack_10;
  local_14 = &stack0xfffffeac;
  local_18 = 0;
  FUN_10015f50();
  FUN_100162b3(local_20);
  local_8 = 1;
  local_18 = (**(code **)(**(int **)(*(int *)(param_1 + 4) + 0x24) + 0x20))
                       (*(undefined4 *)(*(int *)(param_1 + 4) + 0x24),s_folderName_1002a214,
                        &local_2c);
  if (local_18 != 0) {
    thunk_FUN_10007cd4();
    return;
  }
  local_18 = (**(code **)(**(int **)(*(int *)(param_1 + 4) + 0x2c) + 0xc))
                       (*(undefined4 *)(*(int *)(param_1 + 4) + 0x2c),local_2c,local_28);
  if (local_18 != 0) {
    thunk_FUN_10007cd4();
    return;
  }
  local_18 = (**(code **)(**(int **)(*(int *)(param_1 + 4) + 0x24) + 0x48))
                       (*(undefined4 *)(*(int *)(param_1 + 4) + 0x24),local_28,&local_30);
  if (local_18 != 0) {
    (**(code **)(**(int **)(*(int *)(param_1 + 4) + 0x24) + 0x30))
              (*(undefined4 *)(*(int *)(param_1 + 4) + 0x24),local_28);
    thunk_FUN_10007cd4();
    return;
  }
  uVar2 = 0xffffffff;
  do {
    pcVar5 = local_30;
    if (uVar2 == 0) break;
    uVar2 = uVar2 - 1;
    pcVar5 = local_30 + 1;
    cVar1 = *local_30;
    local_30 = pcVar5;
  } while (cVar1 != '\0');
  uVar2 = ~uVar2;
  local_18 = 0;
  pcVar5 = pcVar5 + -uVar2;
  pcVar7 = local_130;
  for (uVar3 = uVar2 >> 2; uVar3 != 0; uVar3 = uVar3 - 1) {
    *(undefined4 *)pcVar7 = *(undefined4 *)pcVar5;
    pcVar5 = pcVar5 + 4;
    pcVar7 = pcVar7 + 4;
  }
  for (uVar2 = uVar2 & 3; uVar2 != 0; uVar2 = uVar2 - 1) {
    *pcVar7 = *pcVar5;
    pcVar5 = pcVar5 + 1;
    pcVar7 = pcVar7 + 1;
  }
  (**(code **)(**(int **)(*(int *)(param_1 + 4) + 0x24) + 0x4c))
            (*(undefined4 *)(*(int *)(param_1 + 4) + 0x24),local_28);
  (**(code **)(**(int **)(*(int *)(param_1 + 4) + 0x24) + 0x30))
            (*(undefined4 *)(*(int *)(param_1 + 4) + 0x24),local_28);
  FUN_10012add(local_13c);
  local_8 = CONCAT31(local_8._1_3_,2);
  FUN_10012e63(local_13c,0x6c);
  uVar2 = 0xffffffff;
  do {
    pcVar5 = local_13c[0];
    if (uVar2 == 0) break;
    uVar2 = uVar2 - 1;
    pcVar5 = local_13c[0] + 1;
    cVar1 = *local_13c[0];
    local_13c[0] = pcVar5;
  } while (cVar1 != '\0');
  uVar2 = ~uVar2;
  iVar4 = -1;
  pcVar7 = local_130;
  do {
    pcVar6 = pcVar7;
    if (iVar4 == 0) break;
    iVar4 = iVar4 + -1;
    pcVar6 = pcVar7 + 1;
    cVar1 = *pcVar7;
    pcVar7 = pcVar6;
  } while (cVar1 != '\0');
  pcVar5 = pcVar5 + -uVar2;
  pcVar7 = pcVar6 + -1;
  for (uVar3 = uVar2 >> 2; uVar3 != 0; uVar3 = uVar3 - 1) {
    *(undefined4 *)pcVar7 = *(undefined4 *)pcVar5;
    pcVar5 = pcVar5 + 4;
    pcVar7 = pcVar7 + 4;
  }
  for (uVar2 = uVar2 & 3; uVar2 != 0; uVar2 = uVar2 - 1) {
    *pcVar7 = *pcVar5;
    pcVar5 = pcVar5 + 1;
    pcVar7 = pcVar7 + 1;
  }
  (**(code **)(**(int **)(*(int *)(param_1 + 4) + 0x24) + 0xa8))
            (*(undefined4 *)(*(int *)(param_1 + 4) + 0x24),local_140,&local_144);
  WinHelpA(local_144,local_130,3,0);
  local_8 = CONCAT31(local_8._1_3_,1);
  FUN_10007cf4();
  thunk_FUN_10007cd4();
  return;
}


