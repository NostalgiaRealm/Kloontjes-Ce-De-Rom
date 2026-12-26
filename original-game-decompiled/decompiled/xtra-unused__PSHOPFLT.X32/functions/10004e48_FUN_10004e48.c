
/* ==== FUN_10004e48 @ 10004e48 ==== 
 * signature: undefined __cdecl FUN_10004e48(LPCVOID param_1)
 * body: 10004e48-10004e74
 */

void __cdecl FUN_10004e48(LPCVOID param_1)

{
  HGLOBAL pvVar1;
  
  pvVar1 = GlobalHandle(param_1);
  GlobalUnlock(pvVar1);
  pvVar1 = GlobalHandle(param_1);
  GlobalFree(pvVar1);
  return;
}


