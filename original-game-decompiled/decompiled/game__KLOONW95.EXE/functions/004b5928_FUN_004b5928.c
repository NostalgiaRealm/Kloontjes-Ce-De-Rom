
/* ==== FUN_004b5928 @ 004b5928 ==== 
 * signature: int __stdcall FUN_004b5928(short param_1)
 * body: 004b5928-004b5985
 */

int FUN_004b5928(short param_1)

{
  int iVar1;
  uint uVar2;
  uint uVar3;
  
  if (param_1 == 0) {
    iVar1 = 0;
  }
  else if (param_1 == 0xce) {
    iVar1 = -0x7ffbffac;
  }
  else if ((param_1 < 10000) || (0x290f < param_1)) {
    iVar1 = (int)param_1;
  }
  else {
    uVar2 = (int)param_1 - 10000;
    if ((int)uVar2 < DAT_0052a164 + -0x10) {
      iVar1 = -0x7ffbfc11;
    }
    else {
      uVar3 = (int)uVar2 >> 0x1f;
      iVar1 = *(int *)(&DAT_00534db8 + (((uVar2 ^ uVar3) - uVar3 & 0xf ^ uVar3) - uVar3) * 4);
    }
  }
  return iVar1;
}


