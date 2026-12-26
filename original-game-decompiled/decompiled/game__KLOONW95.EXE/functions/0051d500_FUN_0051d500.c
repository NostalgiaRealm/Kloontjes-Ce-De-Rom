
/* ==== FUN_0051d500 @ 0051d500 ==== 
 * signature: undefined __stdcall FUN_0051d500(undefined4 param_1, int param_2)
 * body: 0051d500-0051d538
 */

void FUN_0051d500(undefined4 param_1,int param_2)

{
  HGLOBAL pvVar1;
  undefined4 *puVar2;
  
  if (param_2 != 0) {
    puVar2 = (undefined4 *)(param_2 + 4);
    pvVar1 = GlobalHandle((LPCVOID)*puVar2);
    GlobalUnlock(pvVar1);
    pvVar1 = GlobalHandle((LPCVOID)*puVar2);
    pvVar1 = GlobalFree(pvVar1);
    if ((short)pvVar1 == 0) {
      *puVar2 = 0;
    }
  }
  return;
}


