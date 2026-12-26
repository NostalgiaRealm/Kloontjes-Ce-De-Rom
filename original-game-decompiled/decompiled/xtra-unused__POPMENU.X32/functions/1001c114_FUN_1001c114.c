
/* ==== FUN_1001c114 @ 1001c114 ==== 
 * signature: int __thiscall FUN_1001c114(void * this, LPVOID param_1, DWORD param_2)
 * body: 1001c114-1001c16d
 */

int __thiscall FUN_1001c114(void *this,LPVOID param_1,DWORD param_2)

{
  BOOL BVar1;
  DWORD DVar2;
  int local_c;
  DWORD local_8;
  
  local_c = 0;
  BVar1 = ReadFile(*(HANDLE *)((int)this + 0x11c),param_1,param_2,&local_8,(LPOVERLAPPED)0x0);
  if (BVar1 == 0) {
    DVar2 = GetLastError();
    local_c = FUN_10026473(DVar2);
  }
  return local_c;
}


