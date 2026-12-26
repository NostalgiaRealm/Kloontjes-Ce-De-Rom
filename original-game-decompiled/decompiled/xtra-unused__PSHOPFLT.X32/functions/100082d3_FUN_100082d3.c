
/* ==== FUN_100082d3 @ 100082d3 ==== 
 * signature: undefined __cdecl FUN_100082d3(undefined2 * param_1)
 * body: 100082d3-10008388
 */

void __cdecl FUN_100082d3(undefined2 *param_1)

{
  HGLOBAL pvVar1;
  
  if (*(int *)(param_1 + 0x20) != 0) {
    *(undefined4 *)(param_1 + 0xe) = *(undefined4 *)(*(int *)(param_1 + 0x20) + 0xc);
    pvVar1 = GlobalHandle(*(LPCVOID *)(param_1 + 0x20));
    GlobalUnlock(pvVar1);
    pvVar1 = GlobalHandle(*(LPCVOID *)(param_1 + 0x20));
    GlobalFree(pvVar1);
    *(undefined4 *)(param_1 + 0x20) = 0;
  }
  if (*(int *)(param_1 + 0x10) != 0) {
    FUN_1000722f(*(undefined4 *)(param_1 + 0x10));
    *(undefined4 *)(param_1 + 0x10) = 0;
  }
  if (*(int *)(param_1 + 0x126) != 0) {
    FUN_100072f9(*(undefined4 *)(param_1 + 0x126));
    *(undefined4 *)(param_1 + 0x126) = 0;
  }
  *param_1 = 0;
  return;
}


