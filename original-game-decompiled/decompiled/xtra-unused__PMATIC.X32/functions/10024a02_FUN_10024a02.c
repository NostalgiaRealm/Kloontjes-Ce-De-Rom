
/* ==== FUN_10024a02 @ 10024a02 ==== 
 * signature: undefined __fastcall FUN_10024a02(int param_1)
 * body: 10024a02-10024a2a
 */

void __fastcall FUN_10024a02(int param_1)

{
  int iVar1;
  int iVar2;
  
  iVar1 = FUN_10024e83(param_1);
  if (iVar1 != 0) {
    iVar2 = FUN_1001ca00();
    SendMessageA(*(HWND *)(iVar1 + 0x1c),0x114,*(WPARAM *)(iVar2 + 8),*(LPARAM *)(iVar2 + 0xc));
  }
  return;
}


