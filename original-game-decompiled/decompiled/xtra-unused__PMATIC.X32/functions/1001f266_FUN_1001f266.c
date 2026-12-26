
/* ==== FUN_1001f266 @ 1001f266 ==== 
 * signature: DWORD __thiscall FUN_1001f266(void * this, LPVOID param_1, DWORD param_2)
 * body: 1001f266-1001f2a3
 */

DWORD __thiscall FUN_1001f266(void *this,LPVOID param_1,DWORD param_2)

{
  BOOL BVar1;
  DWORD DVar2;
  DWORD local_4;
  
  if (param_2 == 0) {
    local_4 = 0;
  }
  else {
    BVar1 = ReadFile(*(HANDLE *)((int)this + 4),param_1,param_2,&local_4,(LPOVERLAPPED)0x0);
    if (BVar1 == 0) {
      DVar2 = GetLastError();
      FUN_10020213(DVar2);
    }
  }
  return local_4;
}


