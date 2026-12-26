
/* ==== FUN_100035d0 @ 100035d0 ==== 
 * signature: undefined __cdecl FUN_100035d0(undefined2 * param_1)
 * body: 100035d0-100036d7
 */

void __cdecl FUN_100035d0(undefined2 *param_1)

{
  HGLOBAL pvVar1;
  
  if (*(int *)(param_1 + 0x20) != 0) {
    if (*(int *)(*(int *)(param_1 + 0x20) + 0xbc) != 0) {
      pvVar1 = GlobalHandle(*(LPCVOID *)(*(int *)(param_1 + 0x20) + 0xbc));
      GlobalUnlock(pvVar1);
      pvVar1 = GlobalHandle(*(LPCVOID *)(*(int *)(param_1 + 0x20) + 0xbc));
      GlobalFree(pvVar1);
      *(undefined4 *)(*(int *)(param_1 + 0x20) + 0xbc) = 0;
    }
    *(undefined4 *)(param_1 + 0xe) = *(undefined4 *)(*(int *)(param_1 + 0x20) + 0xc);
    FUN_10005d02((int)param_1);
    pvVar1 = GlobalHandle(*(LPCVOID *)(param_1 + 0x20));
    GlobalUnlock(pvVar1);
    pvVar1 = GlobalHandle(*(LPCVOID *)(param_1 + 0x20));
    GlobalFree(pvVar1);
    *(undefined4 *)(param_1 + 0x20) = 0;
  }
  if (*(int *)(param_1 + 0x10) != 0) {
    *(undefined4 *)(param_1 + 0x10) = 0;
  }
  if (*(int *)(param_1 + 0x126) != 0) {
    FreeLibrary(*(HMODULE *)(param_1 + 0x126));
    *(undefined4 *)(param_1 + 0x126) = 0;
  }
  *param_1 = 0;
  return;
}


