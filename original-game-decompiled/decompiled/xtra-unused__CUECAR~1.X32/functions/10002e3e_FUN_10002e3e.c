
/* ==== FUN_10002e3e @ 10002e3e ==== 
 * signature: undefined __thiscall FUN_10002e3e(void * this, int param_1)
 * body: 10002e3e-10002e8d
 */

void __thiscall FUN_10002e3e(void *this,int param_1)

{
  int iVar1;
  DWORD DVar2;
  DWORD DVar3;
  
  iVar1 = FUN_1000e961(this,param_1);
  if (iVar1 != 0) {
    SendMessageA(*(HWND *)(iVar1 + 0x1c),0xf3,1,0);
    DVar2 = GetTickCount();
    do {
      DVar3 = GetTickCount();
    } while (DVar3 < DVar2 + 300);
    SendMessageA(*(HWND *)(iVar1 + 0x1c),0xf3,0,0);
  }
  return;
}


