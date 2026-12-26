
/* ==== FUN_10009690 @ 10009690 ==== 
 * signature: HGLOBAL __cdecl FUN_10009690(HGLOBAL param_1)
 * body: 10009690-100096f4
 */

HGLOBAL __cdecl FUN_10009690(HGLOBAL param_1)

{
  undefined1 uVar1;
  SIZE_T dwBytes;
  HGLOBAL hMem;
  undefined1 *puVar2;
  undefined1 *puVar3;
  
  if (param_1 != (HGLOBAL)0x0) {
    dwBytes = GlobalSize(param_1);
    hMem = GlobalAlloc(0x2042,dwBytes);
    if (hMem != (HGLOBAL)0x0) {
      puVar2 = GlobalLock(hMem);
      puVar3 = GlobalLock(param_1);
      for (; dwBytes != 0; dwBytes = dwBytes - 1) {
        uVar1 = *puVar3;
        puVar3 = puVar3 + 1;
        *puVar2 = uVar1;
        puVar2 = puVar2 + 1;
      }
      GlobalUnlock(hMem);
      GlobalUnlock(param_1);
    }
    return hMem;
  }
  return (HGLOBAL)0x0;
}


