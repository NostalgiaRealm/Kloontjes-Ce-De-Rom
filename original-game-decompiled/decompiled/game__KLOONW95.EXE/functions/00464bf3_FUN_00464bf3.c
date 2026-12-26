
/* ==== FUN_00464bf3 @ 00464bf3 ==== 
 * signature: undefined4 __stdcall FUN_00464bf3(HWND param_1, undefined4 * param_2)
 * body: 00464bf3-00464cb8
 */

undefined4 FUN_00464bf3(HWND param_1,undefined4 *param_2)

{
  HWND pHVar1;
  undefined4 uVar2;
  int iVar3;
  int *piVar4;
  int *piVar5;
  int nIDDlgItem;
  LPCSTR lpString;
  int local_11c [70];
  
  if ((short)((int *)*param_2)[1] == 4) {
    piVar4 = (int *)*param_2;
    piVar5 = local_11c;
    for (iVar3 = 0x46; iVar3 != 0; iVar3 = iVar3 + -1) {
      *piVar5 = *piVar4;
      piVar4 = piVar4 + 1;
      piVar5 = piVar5 + 1;
    }
  }
  else {
    FUN_004badce(local_11c,(byte *)0x0,2,0x104);
  }
  iVar3 = FUN_004b5e1b(local_11c);
  if (iVar3 == 0) {
    uVar2 = 0;
  }
  else {
    piVar4 = local_11c;
    piVar5 = (int *)*param_2;
    for (iVar3 = 0x46; iVar3 != 0; iVar3 = iVar3 + -1) {
      *piVar5 = *piVar4;
      piVar4 = piVar4 + 1;
      piVar5 = piVar5 + 1;
    }
    param_2[2] = 1;
    iVar3 = FUN_0040e3a3();
    nIDDlgItem = 0x480;
    pHVar1 = param_1;
    lpString = PTR_s_Untitled_0052873c;
    if (iVar3 != 0) {
      pHVar1 = GetParent(param_1);
    }
    pHVar1 = GetDlgItem(pHVar1,nIDDlgItem);
    SetWindowTextA(pHVar1,lpString);
    iVar3 = FUN_0040e3a3();
    if (iVar3 != 0) {
      param_1 = GetParent(param_1);
    }
    PostMessageA(param_1,0x111,1,0);
    uVar2 = 1;
  }
  return uVar2;
}


