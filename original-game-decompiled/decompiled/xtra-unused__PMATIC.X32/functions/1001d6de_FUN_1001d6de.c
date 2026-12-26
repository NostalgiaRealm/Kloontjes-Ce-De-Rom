
/* ==== FUN_1001d6de @ 1001d6de ==== 
 * signature: undefined __thiscall FUN_1001d6de(void * this, ULONG_PTR param_1, UINT param_2)
 * body: 1001d6de-1001d794
 */

void __thiscall FUN_1001d6de(void *this,ULONG_PTR param_1,UINT param_2)

{
  int iVar1;
  int iVar2;
  int iVar3;
  CWnd *pCVar4;
  HWND hWnd;
  BOOL BVar5;
  
  iVar2 = DAT_1002ae40;
  FUN_1001ecc1();
  iVar1 = *(int *)this;
  iVar3 = (**(code **)(iVar1 + 0x6c))();
  if (iVar3 != 0) {
    (**(code **)(iVar1 + 0xa8))();
  }
  SendMessageA(*(HWND *)((int)this + 0x1c),0x1f,0,0);
  FUN_1001e11c(*(HWND *)((int)this + 0x1c),0x1f,0,0,1,1);
  pCVar4 = CWnd::GetTopLevelParent(this);
  SendMessageA(*(HWND *)(pCVar4 + 0x1c),0x1f,0,0);
  FUN_1001e11c(*(HWND *)(pCVar4 + 0x1c),0x1f,0,0,1,1);
  hWnd = GetCapture();
  if (hWnd != (HWND)0x0) {
    SendMessageA(hWnd,0x1f,0,0);
  }
  BVar5 = WinHelpA(*(HWND *)(pCVar4 + 0x1c),*(LPCSTR *)(iVar2 + 0x80),param_2,param_1);
  if (BVar5 == 0) {
    FUN_10022b59(0xf107,0,0xffffffff);
  }
  FUN_1001ecd4();
  return;
}


