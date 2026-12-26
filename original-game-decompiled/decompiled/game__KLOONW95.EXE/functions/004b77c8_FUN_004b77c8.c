
/* ==== FUN_004b77c8 @ 004b77c8 ==== 
 * signature: byte __stdcall FUN_004b77c8(int * param_1)
 * body: 004b77c8-004b782d
 */

byte FUN_004b77c8(int *param_1)

{
  int *piVar1;
  int iVar2;
  BOOL BVar3;
  
  BVar3 = 0;
  piVar1 = (int *)*param_1;
  if (piVar1 != (int *)0x0) {
    iVar2 = *(int *)*piVar1;
    if (((iVar2 != 0) && (iVar2 != DAT_0052a1a8)) && (iVar2 != DAT_0052a1ac)) {
      if (DAT_0052cfc4 == iVar2) {
        FUN_004b7894();
      }
      BVar3 = DestroyMenu(*(HMENU *)*piVar1);
    }
    if (*(HACCEL *)(*piVar1 + 4) != (HACCEL)0x0) {
      DestroyAcceleratorTable(*(HACCEL *)(*piVar1 + 4));
    }
    FUN_00502f6f(param_1);
  }
  return -(BVar3 == 0) & 2;
}


