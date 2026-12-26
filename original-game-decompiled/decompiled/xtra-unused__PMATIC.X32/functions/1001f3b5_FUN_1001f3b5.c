
/* ==== FUN_1001f3b5 @ 1001f3b5 ==== 
 * signature: undefined __thiscall FUN_1001f3b5(void * this, DWORD param_1, DWORD param_2)
 * body: 1001f3b5-1001f3dc
 */

void __thiscall FUN_1001f3b5(void *this,DWORD param_1,DWORD param_2)

{
  BOOL BVar1;
  DWORD DVar2;
  
  BVar1 = LockFile(*(HANDLE *)((int)this + 4),param_1,0,param_2,0);
  if (BVar1 == 0) {
    DVar2 = GetLastError();
    FUN_10020213(DVar2);
  }
  return;
}


