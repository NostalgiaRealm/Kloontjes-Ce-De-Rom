
/* ==== FUN_10005fd0 @ 10005fd0 ==== 
 * signature: undefined __cdecl FUN_10005fd0(int * param_1)
 * body: 10005fd0-10006041
 */

void __cdecl FUN_10005fd0(int *param_1)

{
  HGLOBAL pvVar1;
  
  if (param_1 != (int *)0x0) {
    if (*param_1 != 0) {
      pvVar1 = GlobalHandle((LPCVOID)*param_1);
      GlobalUnlock(pvVar1);
      pvVar1 = GlobalHandle((LPCVOID)*param_1);
      GlobalFree(pvVar1);
    }
    pvVar1 = GlobalHandle(param_1);
    GlobalUnlock(pvVar1);
    pvVar1 = GlobalHandle(param_1);
    GlobalFree(pvVar1);
  }
  return;
}


