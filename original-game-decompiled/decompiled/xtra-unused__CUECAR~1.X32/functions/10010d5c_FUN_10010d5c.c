
/* ==== FUN_10010d5c @ 10010d5c ==== 
 * signature: undefined __thiscall FUN_10010d5c(void * this, int param_1)
 * body: 10010d5c-10010db7
 */

void __thiscall FUN_10010d5c(void *this,int param_1)

{
  int *piVar1;
  int iVar2;
  HCURSOR pHVar3;
  
  piVar1 = (int *)((int)this + 0x98);
  AfxLockGlobals(2);
  iVar2 = *piVar1;
  *piVar1 = iVar2 + param_1;
  if (iVar2 + param_1 < 1) {
    *piVar1 = 0;
    SetCursor(*(HCURSOR *)((int)this + 0x9c));
  }
  else {
    pHVar3 = SetCursor(DAT_1001d100);
    if ((0 < param_1) && (*piVar1 == 1)) {
      *(HCURSOR *)((int)this + 0x9c) = pHVar3;
    }
  }
  AfxUnlockGlobals(2);
  return;
}


