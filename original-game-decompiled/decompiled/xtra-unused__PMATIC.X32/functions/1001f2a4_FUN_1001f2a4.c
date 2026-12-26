
/* ==== FUN_1001f2a4 @ 1001f2a4 ==== 
 * signature: undefined __thiscall FUN_1001f2a4(void * this, LPCVOID param_1, DWORD param_2)
 * body: 1001f2a4-1001f2ea
 */

void __thiscall FUN_1001f2a4(void *this,LPCVOID param_1,DWORD param_2)

{
  BOOL BVar1;
  DWORD DVar2;
  DWORD local_4;
  
  if (param_2 != 0) {
    BVar1 = WriteFile(*(HANDLE *)((int)this + 4),param_1,param_2,&local_4,(LPOVERLAPPED)0x0);
    if (BVar1 == 0) {
      DVar2 = GetLastError();
      FUN_10020213(DVar2);
    }
    if (param_2 != local_4) {
      FUN_1002022b(0xd,0xffffffff);
    }
  }
  return;
}


