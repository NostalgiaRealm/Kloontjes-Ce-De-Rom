
/* ==== FUN_1002292e @ 1002292e ==== 
 * signature: undefined __thiscall FUN_1002292e(void * this, int param_1)
 * body: 1002292e-10022994
 */

void __thiscall FUN_1002292e(void *this,int param_1)

{
  int iVar1;
  HCURSOR pHVar2;
  
  EnterCriticalSection((LPCRITICAL_SECTION)&DAT_1002bfa0);
  iVar1 = param_1 + *(int *)((int)this + 0x94);
  *(int *)((int)this + 0x94) = iVar1;
  if (iVar1 < 1) {
    *(undefined4 *)((int)this + 0x94) = 0;
    SetCursor(*(HCURSOR *)((int)this + 0x98));
  }
  else {
    pHVar2 = SetCursor(DAT_1002bf64);
    if ((pHVar2 != (HCURSOR)0x0) && (DAT_1002bf64 != pHVar2)) {
      *(HCURSOR *)((int)this + 0x98) = pHVar2;
    }
  }
  LeaveCriticalSection((LPCRITICAL_SECTION)&DAT_1002bfa0);
  return;
}


