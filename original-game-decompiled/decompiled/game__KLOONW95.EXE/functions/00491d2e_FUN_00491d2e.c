
/* ==== FUN_00491d2e @ 00491d2e ==== 
 * signature: undefined __stdcall FUN_00491d2e(uint * param_1, short param_2)
 * body: 00491d2e-00491d9b
 */

void FUN_00491d2e(uint *param_1,short param_2)

{
  int *piVar1;
  short sVar2;
  
  piVar1 = (int *)FUN_0041708d(*param_1);
  if ((piVar1 != (int *)0x0) && (*(char *)((int)piVar1 + 0xe) != '\0')) {
    if (param_2 < 4) {
      if (param_2 < 0) {
        param_2 = 0;
      }
    }
    else {
      param_2 = 3;
    }
    if (param_2 == 0) {
      sVar2 = 4;
    }
    else if (param_2 == 1) {
      sVar2 = 8;
    }
    else if (param_2 == 2) {
      sVar2 = 0xc;
    }
    else {
      sVar2 = 0;
    }
    FUN_004141fb(piVar1,sVar2);
    FUN_004172e1(*param_1,9);
  }
  return;
}


