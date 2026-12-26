
/* ==== FUN_10003f07 @ 10003f07 ==== 
 * signature: undefined __cdecl FUN_10003f07(int param_1, int param_2)
 * body: 10003f07-10003f90
 */

void __cdecl FUN_10003f07(int param_1,int param_2)

{
  short sVar1;
  int iVar2;
  int iVar3;
  float *pfVar4;
  
  sVar1 = (&DAT_10020a4c)[param_2 * 0x30 + param_1 * 0x16 + 4];
  if (sVar1 != 0) {
    if (((&DAT_10020a4c)[param_2 * 0x30 + param_1 * 0x16 + 5] == 2) &&
       ((&DAT_10020a4c)[param_2 * 0x30 + param_1 * 0x16 + 6] == 0)) {
      return;
    }
    if (((sVar1 != 0) && ((&DAT_10020a4c)[param_2 * 0x30 + param_1 * 0x16 + 6] != 0)) &&
       ((&DAT_10020a4c)[param_2 * 0x30 + param_1 * 0x16 + 5] == 2)) {
      iVar3 = 1;
      goto LAB_10003f67;
    }
  }
  iVar3 = (int)(short)(&DAT_10020a4c)[param_2 * 0x30 + param_1 * 0x16 + 0x15];
  iVar2 = (0x20 >> (DAT_10020b44 & 0x1f)) + -1;
  if (iVar2 <= iVar3) {
    iVar3 = iVar2;
  }
LAB_10003f67:
  if (0 < iVar3) {
    pfVar4 = (float *)(&DAT_1001bb68 + param_2 * 0x240);
    do {
      FUN_10003d8f((int)(pfVar4 + -0x12),pfVar4);
      iVar3 = iVar3 + -1;
      pfVar4 = pfVar4 + 0x12;
    } while (iVar3 != 0);
  }
  return;
}


