
/* ==== FUN_1001b46b @ 1001b46b ==== 
 * signature: undefined __thiscall FUN_1001b46b(void * this, uint param_1, uint param_2)
 * body: 1001b46b-1001b554
 */

void __thiscall FUN_1001b46b(void *this,uint param_1,uint param_2)

{
  WPARAM *pWVar1;
  int *piVar2;
  int iVar3;
  HWND pHVar4;
  
  if (param_2 == 0xffff) {
    piVar2 = FUN_1001508d(this);
    pWVar1 = (WPARAM *)((int)this + 0x8c);
    if (piVar2[0x11] == 0) {
      *pWVar1 = 0xe001;
    }
    else {
      *pWVar1 = 0xe002;
    }
    SendMessageA(*(HWND *)((int)this + 0x1c),0x362,*pWVar1,0);
    iVar3 = (**(code **)(*(int *)this + 0x90))();
    if (iVar3 != 0) {
      UpdateWindow(*(HWND *)(iVar3 + 0x1c));
    }
  }
  else if ((param_1 == 0) || ((param_2 & 0x870) != 0)) {
    *(undefined4 *)((int)this + 0x8c) = 0;
  }
  else if ((param_1 < 0xf000) || (0xf1ef < param_1)) {
    if (param_1 < 0xff00) {
      *(uint *)((int)this + 0x8c) = param_1;
    }
    else {
      *(undefined4 *)((int)this + 0x8c) = 0xef1f;
    }
  }
  else {
    *(uint *)((int)this + 0x8c) = (param_1 - 0xf000 >> 4) + 0xef00;
  }
  if (*(int *)((int)this + 0x8c) != *(int *)((int)this + 0x90)) {
    pHVar4 = GetParent(*(HWND *)((int)this + 0x1c));
    iVar3 = FUN_10013a88(pHVar4);
    if (iVar3 != 0) {
      PostMessageA(*(HWND *)((int)this + 0x1c),0x36a,0,0);
    }
  }
  return;
}


