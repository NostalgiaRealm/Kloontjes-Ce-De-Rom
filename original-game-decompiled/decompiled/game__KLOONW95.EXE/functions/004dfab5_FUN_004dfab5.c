
/* ==== FUN_004dfab5 @ 004dfab5 ==== 
 * signature: undefined __stdcall FUN_004dfab5(int * param_1)
 * body: 004dfab5-004dfb1a
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_004dfab5(int *param_1)

{
  int *piVar1;
  int *piVar2;
  
  piVar2 = &DAT_0052ae70;
  do {
    piVar1 = (int *)*piVar2;
    if (param_1 == piVar1) {
      _DAT_0052ae6c = _DAT_0052ae6c + -1;
      *piVar2 = *param_1;
      if (*param_1 == 0) {
        if (DAT_0052ae78 == param_1) {
          DAT_0052ae78 = piVar2;
        }
      }
      else {
        *(int **)(*param_1 + 4) = piVar2;
        if (DAT_0052ae78 == param_1) {
          DAT_0052ae78 = (int *)*param_1;
        }
      }
      break;
    }
    piVar2 = piVar1;
  } while (piVar1 != (int *)0x0);
  (&DAT_005358c8)[*(ushort *)(param_1 + 2)] = 0;
  FUN_004a7e1b((uint)param_1);
  return;
}


