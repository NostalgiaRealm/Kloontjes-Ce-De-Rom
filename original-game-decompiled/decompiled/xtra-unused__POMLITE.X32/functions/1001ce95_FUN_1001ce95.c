
/* ==== FUN_1001ce95 @ 1001ce95 ==== 
 * signature: undefined __fastcall FUN_1001ce95(int param_1)
 * body: 1001ce95-1001ceb7
 */

void __fastcall FUN_1001ce95(int param_1)

{
  HLOCAL hMem;
  
  if (DAT_10022f80 == 0) {
    hMem = (HLOCAL)SendMessageA(*(HWND *)(param_1 + 0x1c),0xbd,0,0);
    LocalUnlock(hMem);
  }
  return;
}


