
/* ==== FUN_10004380 @ 10004380 ==== 
 * signature: undefined __stdcall FUN_10004380(int param_1)
 * body: 10004380-100043c6
 */

void FUN_10004380(int param_1)

{
  LPVOID pvVar1;
  int *piVar2;
  
  pvVar1 = *(LPVOID *)(param_1 + 0x44);
  if (pvVar1 != (LPVOID)0x0) {
    FUN_100010a0((int)pvVar1);
    FUN_10007480(pvVar1);
    *(undefined4 *)(param_1 + 0x44) = 0;
  }
  piVar2 = *(int **)(param_1 + 0x20);
  if ((piVar2 != (int *)0x0) && (*(char *)(param_1 + 0x24) != '\0')) {
    (**(code **)(*piVar2 + 8))(piVar2);
  }
  *(undefined4 *)(param_1 + 0x20) = 0;
  *(undefined1 *)(param_1 + 0x24) = 0;
  return;
}


