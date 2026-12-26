
/* ==== FUN_1008_01bf @ 1008:01bf ==== 
 * signature: undefined __cdecl16near FUN_1008_01bf(void)
 * body: 1008:01bf-1008:01d1
 */

void __cdecl16near FUN_1008_01bf(void)

{
  int *piVar1;
  int *unaff_SI;
  int *unaff_DI;
  int *piVar2;
  
  while (unaff_SI < unaff_DI) {
    piVar2 = unaff_DI + -2;
    piVar1 = unaff_DI + -1;
    unaff_DI = piVar2;
    if (*piVar2 != 0 || *piVar1 != 0) {
      (*(code *)*piVar2)();
    }
  }
  return;
}


