
/* ==== FUN_100162cf @ 100162cf ==== 
 * signature: undefined __stdcall FUN_100162cf(void)
 * body: 100162cf-100162ed
 */

void FUN_100162cf(void)

{
  int *piVar1;
  int *piVar2;
  LPVOID pvVar3;
  
  pvVar3 = FUN_1001ead4();
  piVar1 = *(int **)((int)pvVar3 + 0x10);
  piVar2 = (int *)piVar1[1];
  if (piVar2 != (int *)0x0) {
    FUN_100162a1(piVar2);
  }
  *(int *)((int)pvVar3 + 0x10) = *piVar1;
  return;
}


