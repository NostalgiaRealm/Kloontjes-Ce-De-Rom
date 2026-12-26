
/* ==== FUN_10016f72 @ 10016f72 ==== 
 * signature: undefined4 __thiscall FUN_10016f72(void * this, int param_1)
 * body: 10016f72-10016f9d
 */

void * __thiscall FUN_10016f72(void *this,int param_1)

{
  int iVar1;
  
  iVar1 = FUN_1001c5f5();
  AfxLockGlobals(0);
  FUN_1001cbeb((void *)(iVar1 + 0x1c),param_1);
  AfxUnlockGlobals(0);
  return this;
}


