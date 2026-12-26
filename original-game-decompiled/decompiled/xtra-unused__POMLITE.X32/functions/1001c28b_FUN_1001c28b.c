
/* ==== FUN_1001c28b @ 1001c28b ==== 
 * signature: undefined4 __thiscall FUN_1001c28b(void * this, tagCREATESTRUCTA * param_1)
 * body: 1001c28b-1001c2ce
 */

undefined4 __thiscall FUN_1001c28b(void *this,tagCREATESTRUCTA *param_1)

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


