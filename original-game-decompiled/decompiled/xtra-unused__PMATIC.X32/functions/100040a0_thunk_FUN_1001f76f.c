
/* ==== thunk_FUN_1001f76f @ 100040a0 ==== 
 * signature: undefined __stdcall thunk_FUN_1001f76f(void)
 * body: 100040a0-100040a4
 * thunk to: FUN_1001f76f
 */

void thunk_FUN_1001f76f(void)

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


