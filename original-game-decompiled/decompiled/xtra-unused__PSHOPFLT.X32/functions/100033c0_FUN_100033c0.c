
/* ==== FUN_100033c0 @ 100033c0 ==== 
 * signature: undefined __cdecl FUN_100033c0(undefined4 * param_1)
 * body: 100033c0-1000342d
 */

void __cdecl FUN_100033c0(undefined4 *param_1)

{
  LPCVOID pMem;
  HGLOBAL pvVar1;
  
  if (param_1 != (undefined4 *)0x0) {
    pMem = (LPCVOID)*param_1;
    if (pMem != (LPCVOID)0x0) {
      pvVar1 = GlobalHandle(pMem);
      GlobalUnlock(pvVar1);
      pvVar1 = GlobalHandle(pMem);
      GlobalFree(pvVar1);
    }
    pvVar1 = GlobalHandle(param_1);
    GlobalUnlock(pvVar1);
    pvVar1 = GlobalHandle(param_1);
    GlobalFree(pvVar1);
  }
  return;
}


