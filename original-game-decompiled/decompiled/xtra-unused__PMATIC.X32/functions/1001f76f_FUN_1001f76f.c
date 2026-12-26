
/* ==== FUN_1001f76f @ 1001f76f ==== 
 * signature: undefined __stdcall FUN_1001f76f(void)
 * body: 1001f76f-1001f78d
 */

void FUN_1001f76f(void)

{
  int *piVar1;
  int *piVar2;
  LPVOID pvVar3;
  
  pvVar3 = FUN_1002885f();
  piVar1 = *(int **)((int)pvVar3 + 0x10);
  piVar2 = (int *)piVar1[1];
  if (piVar2 != (int *)0x0) {
    FUN_1001f741(piVar2);
  }
  *(int *)((int)pvVar3 + 0x10) = *piVar1;
  return;
}


