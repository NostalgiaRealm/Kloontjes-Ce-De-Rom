
/* ==== FUN_10024389 @ 10024389 ==== 
 * signature: undefined __thiscall FUN_10024389(void * this, int param_1)
 * body: 10024389-10024411
 */

void __thiscall FUN_10024389(void *this,int param_1)

{
  HWND pHVar1;
  int iVar2;
  
  pHVar1 = GetParent(*(HWND *)((int)this + 0x1c));
  iVar2 = FUN_1001ca58(pHVar1);
  if (iVar2 == 0) {
    if (param_1 == 0) {
      if (*(int *)((int)this + 0x80) == 0) {
        *(undefined4 *)((int)this + 0x80) = 1;
        FUN_1002412f(this);
      }
    }
    else if (*(int *)((int)this + 0x80) != 0) {
      *(undefined4 *)((int)this + 0x80) = 0;
      FUN_10024264((int)this);
    }
    if ((*(int *)((int)this + 0x48) != 0) && (param_1 != 0)) {
      SendMessageA(*(HWND *)((int)this + 0x1c),0x86,1,0);
    }
    FUN_10024412(this,(-(uint)(param_1 == 0) & 0x10) + 0x10);
  }
  return;
}


