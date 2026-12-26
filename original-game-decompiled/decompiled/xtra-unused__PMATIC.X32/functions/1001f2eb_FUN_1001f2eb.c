
/* ==== FUN_1001f2eb @ 1001f2eb ==== 
 * signature: DWORD __thiscall FUN_1001f2eb(void * this, LONG param_1, DWORD param_2)
 * body: 1001f2eb-1001f317
 */

DWORD __thiscall FUN_1001f2eb(void *this,LONG param_1,DWORD param_2)

{
  DWORD DVar1;
  DWORD DVar2;
  
  DVar1 = SetFilePointer(*(HANDLE *)((int)this + 4),param_1,(PLONG)0x0,param_2);
  if (DVar1 == 0xffffffff) {
    DVar2 = GetLastError();
    FUN_10020213(DVar2);
  }
  return DVar1;
}


