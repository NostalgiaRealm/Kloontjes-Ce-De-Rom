
/* ==== FUN_1001ad3c @ 1001ad3c ==== 
 * signature: undefined __fastcall FUN_1001ad3c(int param_1)
 * body: 1001ad3c-1001ad64
 */

void __fastcall FUN_1001ad3c(int param_1)

{
  int iVar1;
  int iVar2;
  
  iVar1 = FUN_1001b194(param_1);
  if (iVar1 != 0) {
    iVar2 = FUN_10013a30();
    SendMessageA(*(HWND *)(iVar1 + 0x1c),0x115,*(WPARAM *)(iVar2 + 8),*(LPARAM *)(iVar2 + 0xc));
  }
  return;
}


