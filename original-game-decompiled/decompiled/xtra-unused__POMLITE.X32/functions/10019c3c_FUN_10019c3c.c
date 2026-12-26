
/* ==== FUN_10019c3c @ 10019c3c ==== 
 * signature: undefined4 __thiscall FUN_10019c3c(void * this, undefined4 param_1)
 * body: 10019c3c-10019cb2
 */

undefined4 __thiscall FUN_10019c3c(void *this,undefined4 param_1)

{
  uint uVar1;
  HWND pHVar2;
  int *piVar3;
  int iVar4;
  
  uVar1 = GetWindowLongA(*(HWND *)((int)this + 0x1c),-0x10);
  if ((uVar1 & 0x10000000) == 0) {
    return 0;
  }
  if ((*(int *)((int)this + 0x60) != 0) &&
     (uVar1 = GetWindowLongA(*(HWND *)(*(int *)((int)this + 0x60) + 0x1c),-0x10),
     (uVar1 & 0x10000000) == 0)) {
    return 0;
  }
  pHVar2 = *(HWND *)((int)this + 0x20);
  if (pHVar2 == (HWND)0x0) {
    pHVar2 = GetParent(*(HWND *)((int)this + 0x1c));
  }
  piVar3 = (int *)FUN_10013a88(pHVar2);
  if ((piVar3 == (int *)0x0) || (iVar4 = (**(code **)(*piVar3 + 0x6c))(), iVar4 == 0)) {
    piVar3 = FUN_10014f80((int)this);
  }
  if (piVar3 != (int *)0x0) {
    (**(code **)(*(int *)this + 0x84))(piVar3,param_1);
  }
  return 0;
}


