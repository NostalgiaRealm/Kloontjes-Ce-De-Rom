
/* ==== FUN_10001c30 @ 10001c30 ==== 
 * signature: undefined __stdcall FUN_10001c30(int param_1)
 * body: 10001c30-10001c6f
 */

void FUN_10001c30(int param_1)

{
  LPVOID pvVar1;
  int *piVar2;
  
  pvVar1 = *(LPVOID *)(param_1 + 0x30);
  if (pvVar1 != (LPVOID)0x0) {
    FUN_10003430((int)pvVar1);
    FUN_10004f80(pvVar1);
  }
  piVar2 = *(int **)(param_1 + 0x20);
  if ((piVar2 != (int *)0x0) && (*(char *)(param_1 + 0x24) != '\0')) {
    (**(code **)(*piVar2 + 8))(piVar2);
  }
  *(undefined4 *)(param_1 + 0x20) = 0;
  *(undefined1 *)(param_1 + 0x24) = 0;
  return;
}


