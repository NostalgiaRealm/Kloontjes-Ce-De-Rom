
/* ==== FUN_1001ad13 @ 1001ad13 ==== 
 * signature: undefined __fastcall FUN_1001ad13(int param_1)
 * body: 1001ad13-1001ad3b
 */

void __fastcall FUN_1001ad13(int param_1)

{
  int iVar1;
  int iVar2;
  
  iVar1 = FUN_1001b194(param_1);
  if (iVar1 != 0) {
    iVar2 = FUN_10013a30();
    SendMessageA(*(HWND *)(iVar1 + 0x1c),0x114,*(WPARAM *)(iVar2 + 8),*(LPARAM *)(iVar2 + 0xc));
  }
  return;
}


