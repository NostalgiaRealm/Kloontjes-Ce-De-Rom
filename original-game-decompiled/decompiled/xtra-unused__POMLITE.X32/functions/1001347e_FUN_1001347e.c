
/* ==== FUN_1001347e @ 1001347e ==== 
 * signature: undefined4 __fastcall FUN_1001347e(void * param_1)
 * body: 1001347e-100134ec
 */

undefined4 __fastcall FUN_1001347e(void *param_1)

{
  int iVar1;
  undefined4 uVar2;
  HWND pHVar3;
  int iVar4;
  
  iVar1 = FUN_10015919(param_1,*(LPCSTR *)((int)param_1 + 0x34));
  if (iVar1 == 0) {
    uVar2 = 0;
  }
  else {
    iVar1 = FUN_10015683(param_1,0);
    if (iVar1 == 0) {
      EndDialog(*(HWND *)((int)param_1 + 0x1c),3);
      uVar2 = 0;
    }
    else {
      pHVar3 = GetDlgItem(*(HWND *)((int)param_1 + 0x1c),0xe145);
      iVar1 = FUN_10013a88(pHVar3);
      if (iVar1 != 0) {
        iVar4 = FUN_1001341a();
        ShowWindow(*(HWND *)(iVar1 + 0x1c),(iVar4 == 0) - 1 & 5);
      }
      uVar2 = 1;
    }
  }
  return uVar2;
}


