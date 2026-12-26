
/* ==== FUN_00505b80 @ 00505b80 ==== 
 * signature: undefined __cdecl FUN_00505b80(LPCVOID param_1)
 * body: 00505b80-00505ba5
 */

void __cdecl FUN_00505b80(LPCVOID param_1)

{
  HGLOBAL hMem;
  
  if (param_1 != (LPCVOID)0x0) {
    hMem = GlobalHandle(param_1);
    if (hMem != (HGLOBAL)0x0) {
      GlobalUnlock(hMem);
      GlobalFree(hMem);
    }
  }
  return;
}


