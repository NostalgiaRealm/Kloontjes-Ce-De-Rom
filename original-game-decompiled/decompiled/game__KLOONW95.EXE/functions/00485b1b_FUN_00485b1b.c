
/* ==== FUN_00485b1b @ 00485b1b ==== 
 * signature: undefined __stdcall FUN_00485b1b(int * param_1)
 * body: 00485b1b-00485bbd
 */

void FUN_00485b1b(int *param_1)

{
  char cVar1;
  int *piVar2;
  int *piVar3;
  int local_c;
  uint *local_8;
  
  piVar2 = FUN_00485aca(param_1);
  if (piVar2 == (int *)0x0) {
    local_c = 0;
    local_8 = (uint *)0x0;
  }
  else {
    piVar3 = (int *)(*DAT_00534972 + (short)DAT_00534982 * -8 + DAT_0053497a);
    local_c = *piVar3;
    local_8 = (uint *)piVar3[1];
    *piVar3 = 6;
    piVar3[1] = (int)piVar2;
    FUN_004825f0(local_c,local_8);
    *(int *)(*piVar2 + 4) = *(int *)(*piVar2 + 4) + 1;
    cVar1 = FUN_004858c1(piVar2,0x1f7);
    if (cVar1 != '\0') {
      if (DAT_0053497e != 2) {
        return;
      }
      DAT_0053497e = 6;
      DAT_00534982 = piVar2;
      return;
    }
    local_c = 6;
    local_8 = (uint *)piVar2;
  }
  FUN_00482f0c(&local_c);
  return;
}


