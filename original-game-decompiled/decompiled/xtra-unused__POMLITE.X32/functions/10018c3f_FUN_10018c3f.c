
/* ==== FUN_10018c3f @ 10018c3f ==== 
 * signature: undefined __thiscall FUN_10018c3f(void * this, int param_1)
 * body: 10018c3f-10018ca5
 */

void __thiscall FUN_10018c3f(void *this,int param_1)

{
  int iVar1;
  HCURSOR pHVar2;
  
  EnterCriticalSection((LPCRITICAL_SECTION)&DAT_10022fa0);
  iVar1 = param_1 + *(int *)((int)this + 0x94);
  *(int *)((int)this + 0x94) = iVar1;
  if (iVar1 < 1) {
    *(undefined4 *)((int)this + 0x94) = 0;
    SetCursor(*(HCURSOR *)((int)this + 0x98));
  }
  else {
    pHVar2 = SetCursor(DAT_10022f64);
    if ((pHVar2 != (HCURSOR)0x0) && (DAT_10022f64 != pHVar2)) {
      *(HCURSOR *)((int)this + 0x98) = pHVar2;
    }
  }
  LeaveCriticalSection((LPCRITICAL_SECTION)&DAT_10022fa0);
  return;
}


