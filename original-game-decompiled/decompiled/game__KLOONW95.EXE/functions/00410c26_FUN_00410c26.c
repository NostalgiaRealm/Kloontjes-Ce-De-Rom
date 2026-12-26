
/* ==== FUN_00410c26 @ 00410c26 ==== 
 * signature: uint __stdcall FUN_00410c26(uint * param_1, uint param_2, uint * param_3)
 * body: 00410c26-00410c95
 */

uint FUN_00410c26(uint *param_1,uint param_2,uint *param_3)

{
  uint *puVar1;
  uint uVar2;
  
  puVar1 = param_1 + 1;
  if ((*puVar1 == 0) || ((int)*param_1 < (int)param_2)) {
    FUN_00502f6f(puVar1);
    *param_1 = 0x780;
    if (0x77f < (int)param_2) {
      *param_1 = param_2;
    }
    uVar2 = FUN_00502f4f(*param_1,3);
    *puVar1 = uVar2;
    DAT_0052e600 = DAT_0052b3c4;
    if (*puVar1 == 0) {
      *param_1 = 0;
    }
  }
  if (param_3 != (uint *)0x0) {
    *param_3 = *param_1;
  }
  if ((uint *)*puVar1 == (uint *)0x0) {
    uVar2 = 0;
  }
  else {
    uVar2 = FUN_005038de((uint *)*puVar1);
  }
  return uVar2;
}


