
/* ==== FUN_10022a58 @ 10022a58 ==== 
 * signature: int __thiscall FUN_10022a58(void * this, LPCSTR param_1, UINT param_2, int param_3)
 * body: 10022a58-10022b3e
 */

int __thiscall FUN_10022a58(void *this,LPCSTR param_1,UINT param_2,int param_3)

{
  HWND pHVar1;
  CWnd *this_00;
  CWnd *pCVar2;
  int iVar3;
  uint uVar4;
  CWnd *pCVar5;
  HWND local_8;
  undefined4 local_4;
  
  FUN_10022a18(0);
  pHVar1 = FUN_10022995((CWnd *)0x0,&local_8);
  this_00 = (CWnd *)FUN_1001ca58(pHVar1);
  if (local_8 != (HWND)0x0) {
    EnableWindow(local_8,0);
  }
  pCVar5 = (CWnd *)((int)this + 0x90);
  if (this_00 != (CWnd *)0x0) {
    pCVar2 = CWnd::GetTopLevelParent(this_00);
    iVar3 = (**(code **)(*(int *)pCVar2 + 0x6c))();
    if (iVar3 != 0) {
      pCVar5 = pCVar2 + 0x40;
    }
  }
  local_4 = *(undefined4 *)pCVar5;
  if (param_3 != 0) {
    *(int *)pCVar5 = param_3 + 0x30000;
  }
  if ((param_2 & 0xf0) == 0) {
    uVar4 = param_2 & 0xf;
    if (uVar4 < 2) {
      param_2 = param_2 | 0x30;
    }
    else if ((2 < uVar4) && (uVar4 < 5)) {
      param_2 = param_2 | 0x20;
    }
  }
  FUN_1002885f();
  pHVar1 = (HWND)0x0;
  if (this_00 != (CWnd *)0x0) {
    pHVar1 = *(HWND *)(this_00 + 0x1c);
  }
  iVar3 = MessageBoxA(pHVar1,param_1,*(LPCSTR *)((int)this + 0x70),param_2);
  *(undefined4 *)pCVar5 = local_4;
  FUN_10022a18(1);
  if (local_8 != (HWND)0x0) {
    EnableWindow(local_8,1);
  }
  return iVar3;
}


