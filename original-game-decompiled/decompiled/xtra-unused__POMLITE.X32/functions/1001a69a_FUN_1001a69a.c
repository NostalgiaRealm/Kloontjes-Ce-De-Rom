
/* ==== FUN_1001a69a @ 1001a69a ==== 
 * signature: undefined __thiscall FUN_1001a69a(void * this, int param_1)
 * body: 1001a69a-1001a722
 */

void __thiscall FUN_1001a69a(void *this,int param_1)

{
  HWND pHVar1;
  int iVar2;
  
  pHVar1 = GetParent(*(HWND *)((int)this + 0x1c));
  iVar2 = FUN_10013a88(pHVar1);
  if (iVar2 == 0) {
    if (param_1 == 0) {
      if (*(int *)((int)this + 0x80) == 0) {
        *(undefined4 *)((int)this + 0x80) = 1;
        FUN_1001a440(this);
      }
    }
    else if (*(int *)((int)this + 0x80) != 0) {
      *(undefined4 *)((int)this + 0x80) = 0;
      FUN_1001a575((int)this);
    }
    if ((*(int *)((int)this + 0x48) != 0) && (param_1 != 0)) {
      SendMessageA(*(HWND *)((int)this + 0x1c),0x86,1,0);
    }
    FUN_1001a723(this,(-(uint)(param_1 == 0) & 0x10) + 0x10);
  }
  return;
}


