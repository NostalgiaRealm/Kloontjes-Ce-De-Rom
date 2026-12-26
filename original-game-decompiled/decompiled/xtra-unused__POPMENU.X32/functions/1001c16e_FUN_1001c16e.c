
/* ==== FUN_1001c16e @ 1001c16e ==== 
 * signature: int __thiscall FUN_1001c16e(void * this, LPCVOID param_1, DWORD param_2)
 * body: 1001c16e-1001c1c7
 */

int __thiscall FUN_1001c16e(void *this,LPCVOID param_1,DWORD param_2)

{
  BOOL BVar1;
  DWORD DVar2;
  int local_c;
  DWORD local_8;
  
  local_c = 0;
  BVar1 = WriteFile(*(HANDLE *)((int)this + 0x11c),param_1,param_2,&local_8,(LPOVERLAPPED)0x0);
  if (BVar1 == 0) {
    DVar2 = GetLastError();
    local_c = FUN_10026473(DVar2);
  }
  return local_c;
}


