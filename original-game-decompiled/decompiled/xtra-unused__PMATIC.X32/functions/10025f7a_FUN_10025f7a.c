
/* ==== FUN_10025f7a @ 10025f7a ==== 
 * signature: undefined4 __thiscall FUN_10025f7a(void * this, tagCREATESTRUCTA * param_1)
 * body: 10025f7a-10025fbd
 */

undefined4 __thiscall FUN_10025f7a(void *this,tagCREATESTRUCTA *param_1)

{
  int iVar1;
  undefined4 uVar2;
  
  iVar1 = CView::OnCreate(this,param_1);
  uVar2 = 0xffffffff;
  if (iVar1 == 0) {
    SendMessageA(*(HWND *)((int)this + 0x1c),0xc5,0xfffff,0);
    SendMessageA(*(HWND *)((int)this + 0x1c),0xcb,1,(int)this + 0x34);
    uVar2 = 0;
  }
  return uVar2;
}


