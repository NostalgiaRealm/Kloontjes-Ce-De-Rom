
/* ==== FUN_100094c0 @ 100094c0 ==== 
 * signature: undefined __thiscall FUN_100094c0(void * this, LPMSG param_1)
 * body: 100094c0-1000959c
 */

void __thiscall FUN_100094c0(void *this,LPMSG param_1)

{
  void *this_00;
  BOOL BVar1;
  int iVar2;
  
  if (*(void **)((int)this + 0xec) == (void *)0x0) {
    SendMessageA(param_1->hwnd,0x201,param_1->wParam,param_1->lParam);
  }
  else {
    FUN_1000a2b0(*(void **)((int)this + 0xec),(int)param_1->hwnd,0x201,param_1->wParam,
                 param_1->lParam);
    FUN_1000a990(*(void **)((int)this + 0xec),0,0);
    iVar2 = *(int *)(*(int *)((int)this + 0xec) + 0x10);
    while ((iVar2 != 8 && (param_1->message != 0x12))) {
      BVar1 = PeekMessageA(param_1,(HWND)0x0,0,0,1);
      if (BVar1 != 0) {
        TranslateMessage(param_1);
        DispatchMessageA(param_1);
      }
      iVar2 = *(int *)(*(int *)((int)this + 0xec) + 0x10);
    }
    this_00 = *(void **)((int)this + 0xec);
    iVar2 = FUN_1000a990(this_00,0,1);
    *(undefined4 *)((int)this_00 + 0x10) = 0;
    *(undefined4 *)((int)this_00 + 0x14) = 0;
    *(undefined4 *)((int)this_00 + 0x1c) = 0;
    *(undefined4 *)((int)this_00 + 0x20) = 0;
    *(undefined4 *)((int)this_00 + 0x30) = 0;
    *(undefined4 *)((int)this_00 + 0x38) = 0;
    *(undefined4 *)((int)this_00 + 0x3c) = 0;
    *(undefined4 *)((int)this_00 + 0x4c) = 0;
    *(undefined4 *)((int)this_00 + 0x54) = 0;
    *(undefined4 *)((int)this_00 + 0x58) = 0;
    if (iVar2 != 0) {
      FUN_1000a990(this_00,1,0);
      return;
    }
  }
  return;
}


