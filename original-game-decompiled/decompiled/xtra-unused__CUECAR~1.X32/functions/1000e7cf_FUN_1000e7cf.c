
/* ==== FUN_1000e7cf @ 1000e7cf ==== 
 * signature: undefined4 __fastcall FUN_1000e7cf(CWnd * param_1)
 * body: 1000e7cf-1000e849
 */

undefined4 __fastcall FUN_1000e7cf(CWnd *param_1)

{
  int iVar1;
  undefined4 uVar2;
  CWnd *this;
  
  if (*(void **)(param_1 + 0x4c) == (void *)0x0) {
    iVar1 = CWnd::ExecuteDlgInit(param_1,*(char **)(param_1 + 0x40));
  }
  else {
    iVar1 = CWnd::ExecuteDlgInit(param_1,*(void **)(param_1 + 0x4c));
  }
  if (iVar1 == 0) {
    FUN_1000e693(param_1,-1);
    uVar2 = 0;
  }
  else {
    iVar1 = CWnd::UpdateData(param_1,0);
    if (iVar1 == 0) {
      FUN_1000e693(param_1,-1);
      uVar2 = 0;
    }
    else {
      this = (CWnd *)FUN_1000e961(param_1,0xe146);
      if (this != (CWnd *)0x0) {
        iVar1 = AfxHelpEnabled();
        CWnd::ShowWindow(this,(iVar1 == 0) - 1 & 5);
      }
      uVar2 = 1;
    }
  }
  return uVar2;
}


