
/* ==== FUN_00483075 @ 00483075 ==== 
 * signature: undefined4 __stdcall FUN_00483075(short param_1, short param_2, int * param_3)
 * body: 00483075-004830fd
 */

uint FUN_00483075(short param_1,short param_2,int *param_3)

{
  int *piVar1;
  short sVar2;
  undefined4 uVar3;
  uint uVar4;
  
  if ((short)DAT_00534982 < param_1) {
    if (param_1 < 5) {
      sVar2 = param_1 + 0x14;
    }
    else {
      sVar2 = 0x19;
    }
    uVar4 = FUN_004816f0(sVar2);
  }
  else {
    piVar1 = (int *)(((int)param_1 - (int)(short)DAT_00534982) * 8 + *DAT_00534972 + -8 +
                    DAT_0053497a);
    if ((int)param_2 == *piVar1) {
      *param_3 = piVar1[1];
      return CONCAT31((int3)((uint)param_3 >> 8),1);
    }
    if ((param_2 == 4) && (uVar3 = FUN_00481866(piVar1,param_3), (char)uVar3 != '\0')) {
      return CONCAT31((int3)((uint)uVar3 >> 8),1);
    }
    uVar4 = FUN_00483003(param_2);
  }
  return uVar4 & 0xffffff00;
}


