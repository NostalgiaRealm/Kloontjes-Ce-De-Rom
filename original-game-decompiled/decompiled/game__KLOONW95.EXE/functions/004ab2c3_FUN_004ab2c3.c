
/* ==== FUN_004ab2c3 @ 004ab2c3 ==== 
 * signature: bool __stdcall FUN_004ab2c3(undefined2 param_1, short * param_2)
 * body: 004ab2c3-004ab31e
 */

bool FUN_004ab2c3(undefined2 param_1,short *param_2)

{
  short extraout_AX;
  INT_PTR IVar1;
  
  DAT_00536bc0 = param_1;
  DAT_005280e8 = 1;
  IVar1 = DialogBoxParamA(DAT_005373dc,(LPCSTR)0x1004,DAT_005371b4,FUN_004ab31f,0);
  extraout_AX = (short)IVar1;
  DAT_00536bc0 = 0;
  DAT_005280e8 = 0;
  if (extraout_AX != -1) {
    *param_2 = extraout_AX;
  }
  return extraout_AX != -1;
}


