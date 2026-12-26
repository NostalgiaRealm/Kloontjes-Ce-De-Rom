
/* ==== FUN_10025668 @ 10025668 ==== 
 * signature: undefined __thiscall FUN_10025668(void * this, int param_1)
 * body: 10025668-100256ae
 */

void __thiscall FUN_10025668(void *this,int param_1)

{
  uint uVar1;
  int iVar2;
  LPCSTR pCVar3;
  
  uVar1 = GetWindowLongA(*(HWND *)((int)this + 0x1c),-0x10);
  if ((uVar1 & 0x8000) != 0) {
    if ((*(int **)((int)this + 0x60) != (int *)0x0) &&
       (iVar2 = (**(code **)(**(int **)((int)this + 0x60) + 0x48))(), iVar2 != 0)) {
      return;
    }
    iVar2 = (**(code **)(*(int *)this + 0x74))();
    if ((param_1 == 0) || (iVar2 == 0)) {
      pCVar3 = (LPCSTR)0x0;
    }
    else {
      pCVar3 = *(LPCSTR *)(iVar2 + 0x1c);
    }
    FUN_100256af(this,pCVar3);
  }
  return;
}


