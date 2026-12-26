
/* ==== FUN_1001f405 @ 1001f405 ==== 
 * signature: undefined __thiscall FUN_1001f405(void * this, undefined4 param_1)
 * body: 1001f405-1001f431
 */

void __thiscall FUN_1001f405(void *this,undefined4 param_1)

{
  BOOL BVar1;
  DWORD DVar2;
  
  (**(code **)(*(int *)this + 0x20))(param_1,0);
  BVar1 = SetEndOfFile(*(HANDLE *)((int)this + 4));
  if (BVar1 == 0) {
    DVar2 = GetLastError();
    FUN_10020213(DVar2);
  }
  return;
}


