
/* ==== FUN_1001c460 @ 1001c460 ==== 
 * signature: undefined __stdcall FUN_1001c460(HWND param_1, int param_2)
 * body: 1001c460-1001c59a
 */

void FUN_1001c460(HWND param_1,int param_2)

{
  char cVar1;
  int *piVar2;
  HWND pHVar3;
  uint uVar4;
  int iVar5;
  uint uVar6;
  char *pcVar7;
  char *pcVar8;
  char *pcVar9;
  char local_c [12];
  
  if (param_2 != 0) {
    SetWindowLongA(param_1,8,*(LONG *)(param_2 + 0x5c));
    piVar2 = *(int **)(param_2 + 0x5c);
    iVar5 = *piVar2;
    if (0 < *(int *)(*(int *)(iVar5 + 4) + 0x38)) {
      pHVar3 = GetDlgItem(param_1,0x3eb);
      SendMessageA(pHVar3,0xf1,1,0);
      pHVar3 = GetDlgItem(param_1,0x3ed);
      EnableWindow(pHVar3,1);
      SetDlgItemInt(param_1,0x3ed,*(UINT *)(*(int *)(iVar5 + 4) + 0x38),0);
    }
    if (*(int *)(*(int *)(iVar5 + 4) + 0x44) != 0) {
      pHVar3 = GetDlgItem(param_1,0x3f2);
      SendMessageA(pHVar3,0xf1,1,0);
    }
    local_c[0] = '\0';
    _sprintf(local_c,s__5_1f_10035694,
             (double)((float)*(int *)(*(int *)(*(int *)(iVar5 + 4) + 0x1c) + 0x3c) / 1024.0));
    uVar4 = 0xffffffff;
    pcVar7 = (char *)&DAT_10035690;
    do {
      pcVar9 = pcVar7;
      if (uVar4 == 0) break;
      uVar4 = uVar4 - 1;
      pcVar9 = pcVar7 + 1;
      cVar1 = *pcVar7;
      pcVar7 = pcVar9;
    } while (cVar1 != '\0');
    uVar4 = ~uVar4;
    iVar5 = -1;
    pcVar7 = local_c;
    do {
      pcVar8 = pcVar7;
      if (iVar5 == 0) break;
      iVar5 = iVar5 + -1;
      pcVar8 = pcVar7 + 1;
      cVar1 = *pcVar7;
      pcVar7 = pcVar8;
    } while (cVar1 != '\0');
    pcVar7 = pcVar9 + -uVar4;
    pcVar9 = pcVar8 + -1;
    for (uVar6 = uVar4 >> 2; uVar6 != 0; uVar6 = uVar6 - 1) {
      *(undefined4 *)pcVar9 = *(undefined4 *)pcVar7;
      pcVar7 = pcVar7 + 4;
      pcVar9 = pcVar9 + 4;
    }
    for (uVar4 = uVar4 & 3; uVar4 != 0; uVar4 = uVar4 - 1) {
      *pcVar9 = *pcVar7;
      pcVar7 = pcVar7 + 1;
      pcVar9 = pcVar9 + 1;
    }
    SetDlgItemTextA(param_1,0x3e9,local_c);
    FUN_1001c5a0(param_1,piVar2);
  }
  return;
}


