
/* ==== FUN_10007400 @ 10007400 ==== 
 * signature: undefined __stdcall FUN_10007400(int param_1)
 * body: 10007400-10007454
 */

void FUN_10007400(int param_1)

{
  int iVar1;
  int *piVar2;
  int *piVar3;
  
  Sleep(1000);
  EnterCriticalSection((LPCRITICAL_SECTION)&DAT_1001ac14);
  iVar1 = *(int *)(param_1 + 0x3c);
  piVar3 = (int *)0x0;
  while ((iVar1 != 0 && (piVar2 = *(int **)(param_1 + 0x3c), piVar3 != piVar2))) {
    (**(code **)(**(int **)(*piVar2 + 0x1008) + 0x18))(*(int **)(*piVar2 + 0x1008),0x80041092);
    iVar1 = *(int *)(param_1 + 0x3c);
    piVar3 = piVar2;
  }
  LeaveCriticalSection((LPCRITICAL_SECTION)&DAT_1001ac14);
  return;
}


