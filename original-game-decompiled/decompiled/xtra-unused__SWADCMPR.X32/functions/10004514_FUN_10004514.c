
/* ==== FUN_10004514 @ 10004514 ==== 
 * signature: undefined __cdecl FUN_10004514(float * param_1, float * param_2, float * param_3)
 * body: 10004514-100046e6
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void __cdecl FUN_10004514(float *param_1,float *param_2,float *param_3)

{
  float *pfVar1;
  float *pfVar2;
  float *pfVar3;
  float *pfVar4;
  float *pfVar5;
  float *pfVar6;
  
  pfVar1 = param_2 + 0xf;
  param_2[0x10] = param_2[0x10] - param_2[0x11];
  pfVar2 = param_2 + 0xd;
  *pfVar1 = *pfVar1 - param_2[0x10];
  param_2[0xe] = param_2[0xe] - param_2[0xf];
  pfVar3 = param_2 + 0xb;
  *pfVar2 = *pfVar2 - param_2[0xe];
  param_2[0xc] = param_2[0xc] - param_2[0xd];
  *pfVar3 = *pfVar3 - param_2[0xc];
  param_2[10] = param_2[10] - param_2[0xb];
  param_2[9] = param_2[9] - param_2[10];
  param_2[8] = param_2[8] - param_2[9];
  pfVar4 = param_2 + 5;
  param_2[7] = param_2[7] - param_2[8];
  param_2[6] = param_2[6] - param_2[7];
  pfVar5 = param_2 + 3;
  *pfVar4 = *pfVar4 - param_2[6];
  param_2[4] = param_2[4] - param_2[5];
  pfVar6 = param_2 + 1;
  *pfVar5 = *pfVar5 - param_2[4];
  param_2[2] = param_2[2] - param_2[3];
  *pfVar6 = *pfVar6 - param_2[2];
  *param_2 = *param_2 - param_2[1];
  *pfVar1 = param_2[0xf] - param_2[0x11];
  *pfVar2 = param_2[0xd] - param_2[0xf];
  *pfVar3 = param_2[0xb] - param_2[0xd];
  param_2[9] = param_2[9] - param_2[0xb];
  param_2[7] = param_2[7] - param_2[9];
  *pfVar4 = param_2[5] - param_2[7];
  *pfVar5 = param_2[3] - param_2[5];
  *pfVar6 = param_2[1] - param_2[3];
  *param_2 = *param_2 * 0.5;
  *pfVar6 = param_2[1] * 0.5;
  FUN_10003fbb(param_2,(float *)&DAT_10019630);
  FUN_10003fbb(pfVar6,(float *)&DAT_10019660);
  _DAT_10019660 = _DAT_10019660 * _DAT_10012070;
  _DAT_10019664 = _DAT_10019664 * _DAT_10012074;
  _DAT_10019668 = _DAT_10019668 * _DAT_10012078;
  _DAT_1001966c = _DAT_1001966c * _DAT_1001207c;
  _DAT_10019670 = _DAT_10019670 * _DAT_10012080;
  _DAT_10019674 = _DAT_10019674 * _DAT_10012084;
  _DAT_10019678 = _DAT_10019678 * _DAT_10012088;
  _DAT_1001967c = _DAT_1001967c * _DAT_1001208c;
  _DAT_10019680 = _DAT_10019680 * _DAT_10012090;
  FUN_1000412c(param_1,param_2,param_3);
  return;
}


