
/* ==== FUN_0042ea30 @ 0042ea30 ==== 
 * signature: uint __stdcall FUN_0042ea30(undefined * param_1, short * param_2, short * param_3)
 * body: 0042ea30-0042ebb6
 */

uint FUN_0042ea30(undefined *param_1,short *param_2,short *param_3)

{
  char cVar1;
  HWND hDlg;
  short sVar2;
  undefined2 extraout_var;
  HWND pHVar3;
  undefined2 uVar7;
  int iVar4;
  BOOL BVar5;
  undefined4 uVar6;
  bool bVar8;
  undefined4 local_24 [2];
  uint local_1c;
  undefined *local_18;
  HWND local_14;
  int *local_10;
  undefined4 local_c;
  ushort local_6;
  
  *param_3 = 0;
  local_c = 0;
  FUN_004debdf(param_1);
  sVar2 = *param_2;
  if (sVar2 != 3) {
    pHVar3 = (HWND)CONCAT22(extraout_var,sVar2);
    if (sVar2 == 1) {
      uVar6 = FUN_004fe0ed(*(undefined4 *)(param_2 + 5),(int *)&local_18);
      if ((local_18 == param_1) && ((short)uVar6 == 3)) {
        pHVar3 = (HWND)FUN_0042ea04((int)param_1);
        if (pHVar3 == (HWND)0x0) {
          local_c = 1;
          *param_3 = 1;
          pHVar3 = (HWND)param_3;
        }
      }
      else {
        pHVar3 = (HWND)FUN_004b7bb3(1);
      }
    }
    goto LAB_0042ebab;
  }
  sVar2 = -1;
  pHVar3 = GetFocus();
  cVar1 = (char)param_2[1];
  local_14 = pHVar3;
  if ((cVar1 == '\r') || (cVar1 == '\x03')) {
    pHVar3 = (HWND)GetWindowLongA(pHVar3,-4);
    if (pHVar3 == (HWND)FUN_0043f7ea) {
      pHVar3 = (HWND)GetWindowLongA(local_14,-0x10);
      if ((((uint)pHVar3 & 4) != 0) && (cVar1 == '\r')) {
        sVar2 = -1;
        goto LAB_0042eaee;
      }
    }
    sVar2 = 1;
    uVar7 = (undefined2)((uint)pHVar3 >> 0x10);
    pHVar3 = (HWND)CONCAT22(uVar7,*(short *)(param_1 + 0xa6));
    if ((*(short *)(param_1 + 0xa6) != 0) ||
       (pHVar3 = (HWND)CONCAT22(uVar7,*(short *)(param_1 + 0xa8)), *(short *)(param_1 + 0xa8) != 0))
    {
      sVar2 = (short)pHVar3;
    }
LAB_0042eaee:
    bVar8 = sVar2 == 0;
  }
  else {
    if (cVar1 != '\x1b') goto LAB_0042eaee;
    sVar2 = 2;
    pHVar3 = (HWND)FUN_0042ea04((int)param_1);
    if (pHVar3 != (HWND)0x0) goto LAB_0042eaee;
    sVar2 = *(short *)(param_1 + 0xa8);
    bVar8 = false;
    if (sVar2 == 0) {
      sVar2 = 1;
      goto LAB_0042eaee;
    }
  }
  if (!bVar8 && -1 < sVar2) {
    hDlg = *(HWND *)(**(int **)(param_1 + 0x82) + 0x10);
    iVar4 = FUN_0042ea04((int)param_1);
    pHVar3 = (HWND)0x0;
    if (iVar4 != 0) {
      pHVar3 = GetDlgItem(hDlg,(int)sVar2);
      BVar5 = IsWindowEnabled(pHVar3);
      pHVar3 = (HWND)0x0;
      if (BVar5 != 0) {
        FUN_0042f6f6((int)param_1,sVar2,&local_6,&local_10,local_24);
        FUN_0042b14f(local_10,1);
        FUN_004b7b5f(6,&local_1c);
        FUN_0042b14f(local_10,0);
        local_c = 1;
        *param_3 = sVar2;
        pHVar3 = (HWND)param_3;
      }
    }
  }
LAB_0042ebab:
  return CONCAT31((int3)((uint)pHVar3 >> 8),(undefined1)local_c);
}


