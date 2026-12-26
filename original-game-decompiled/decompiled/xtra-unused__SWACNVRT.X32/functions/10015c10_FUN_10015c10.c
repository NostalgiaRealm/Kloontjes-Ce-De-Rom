
/* ==== FUN_10015c10 @ 10015c10 ==== 
 * signature: undefined __stdcall FUN_10015c10(int param_1, int param_2, int param_3)
 * body: 10015c10-10015c86
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_10015c10(int param_1,int param_2,int param_3)

{
  int iVar1;
  short sVar2;
  float10 fVar3;
  float10 extraout_ST0;
  
  sVar2 = 0;
  if (0 < param_1) {
    do {
      iVar1 = (int)sVar2;
      sVar2 = sVar2 + 1;
      (&DAT_1003dfd0)[iVar1] = DAT_10086510;
    } while (sVar2 < param_1);
  }
  if (DAT_1008c9ec == 0) {
    fVar3 = (float10)param_2 / (float10)param_3;
  }
  else {
    __adj_fdiv_m32i();
    fVar3 = extraout_ST0;
  }
  _DAT_1008651c = (float)(fVar3 * (float10)576.0);
  if (param_3 == 8000) {
    _DAT_100864f4 = 0x40c00000;
    _DAT_100864f8 = 0x3e99999a;
  }
  return;
}


