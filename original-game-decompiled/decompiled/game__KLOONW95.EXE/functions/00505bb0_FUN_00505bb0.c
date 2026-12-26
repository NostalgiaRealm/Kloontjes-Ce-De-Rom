
/* ==== FUN_00505bb0 @ 00505bb0 ==== 
 * signature: LPVOID __cdecl FUN_00505bb0(SIZE_T param_1)
 * body: 00505bb0-00505bcb
 */

LPVOID __cdecl FUN_00505bb0(SIZE_T param_1)

{
  HGLOBAL hMem;
  LPVOID pvVar1;
  
  hMem = GlobalAlloc(0x40,param_1);
  if (hMem != (HGLOBAL)0x0) {
    pvVar1 = GlobalLock(hMem);
    return pvVar1;
  }
  return (LPVOID)0x0;
}


