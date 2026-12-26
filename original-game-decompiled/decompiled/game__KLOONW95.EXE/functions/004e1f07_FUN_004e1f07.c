
/* ==== FUN_004e1f07 @ 004e1f07 ==== 
 * signature: BOOL __thiscall FUN_004e1f07(void * this, int param_1)
 * body: 004e1f07-004e1f23
 */

BOOL __thiscall FUN_004e1f07(void *this,int param_1)

{
  BOOL BVar1;
  
  if (param_1 < 5) {
    BVar1 = SetEvent(*(HANDLE *)((int)this + param_1 * 4 + 0xc6));
  }
  else {
    BVar1 = 0;
  }
  return BVar1;
}


