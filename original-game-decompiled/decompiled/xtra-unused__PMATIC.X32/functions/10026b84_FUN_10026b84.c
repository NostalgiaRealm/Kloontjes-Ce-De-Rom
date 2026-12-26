
/* ==== FUN_10026b84 @ 10026b84 ==== 
 * signature: undefined __fastcall FUN_10026b84(int param_1)
 * body: 10026b84-10026ba6
 */

void __fastcall FUN_10026b84(int param_1)

{
  HLOCAL hMem;
  
  if (DAT_1002bf80 == 0) {
    hMem = (HLOCAL)SendMessageA(*(HWND *)(param_1 + 0x1c),0xbd,0,0);
    LocalUnlock(hMem);
  }
  return;
}


