
/* ==== FUN_10017dc0 @ 10017dc0 ==== 
 * signature: undefined __stdcall FUN_10017dc0(HWND param_1, int param_2)
 * body: 10017dc0-10017f84
 */

void FUN_10017dc0(HWND param_1,int param_2)

{
  char cVar1;
  undefined4 *puVar2;
  char *pcVar3;
  HWND pHVar4;
  uint uVar5;
  int iVar6;
  char *pcVar7;
  int iVar8;
  undefined4 uStack_3c;
  int local_38;
  undefined4 local_34;
  undefined4 local_30;
  undefined4 local_2c;
  char *local_28;
  undefined4 local_20;
  tagRECT local_18;
  
  if (param_2 != 0) {
    SetWindowLongA(param_1,8,param_2);
    puVar2 = *(undefined4 **)(param_2 + 0x5c);
    iVar8 = puVar2[1];
    if (*(int *)(iVar8 + 0x4c) != 0) {
      pHVar4 = GetDlgItem(param_1,0x423);
      SendMessageA(pHVar4,0xf1,1,0);
    }
    if (*(int *)(iVar8 + 0x34) != 0) {
      pHVar4 = GetDlgItem(param_1,0x422);
      SendMessageA(pHVar4,0xf1,1,0);
    }
    if (*(int *)(iVar8 + 0x48) != 0) {
      pHVar4 = GetDlgItem(param_1,0x3ef);
      SendMessageA(pHVar4,0xf1,1,0);
    }
    if (*(int *)(iVar8 + 0x40) == 0) {
      iVar8 = 0x403;
    }
    else {
      iVar8 = 0x404;
    }
    CheckRadioButton(param_1,0x403,0x404,iVar8);
    pHVar4 = GetDlgItem(param_1,0x426);
    GetClientRect(pHVar4,&local_18);
    GetSystemMetrics(10);
    SendMessageA(pHVar4,0x101b,0,(LPARAM)&stack0xffffffac);
    uStack_3c = 7;
    local_30 = 0;
    local_2c = 0;
    local_20 = 0;
    uVar5 = GetWindowLongA(pHVar4,-0x10);
    iVar8 = 0;
    SetWindowLongA(pHVar4,-0x10,uVar5 | 8);
    pcVar3 = (char *)*puVar2;
    uVar5 = 0xffffffff;
    pcVar7 = pcVar3;
    do {
      if (uVar5 == 0) break;
      uVar5 = uVar5 - 1;
      cVar1 = *pcVar7;
      pcVar7 = pcVar7 + 1;
    } while (cVar1 != '\0');
    local_28 = pcVar3;
    local_38 = 1;
    do {
      cVar1 = pcVar3[iVar8];
      while ((cVar1 != '\r' && (pcVar3[iVar8] != '\0'))) {
        iVar8 = iVar8 + 1;
        cVar1 = pcVar3[iVar8];
      }
      pcVar3[iVar8] = '\0';
      iVar6 = local_38 + 1;
      iVar8 = iVar8 + 1;
      local_34 = 0;
      SendMessageA(pHVar4,0x1007,0,(LPARAM)&uStack_3c);
      local_28 = pcVar3 + iVar8;
      local_38 = iVar6;
    } while (iVar8 < (int)~uVar5);
  }
  return;
}


