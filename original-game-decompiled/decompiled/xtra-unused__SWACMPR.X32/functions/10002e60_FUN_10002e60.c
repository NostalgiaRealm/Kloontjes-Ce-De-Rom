
/* ==== FUN_10002e60 @ 10002e60 ==== 
 * signature: undefined __stdcall FUN_10002e60(int param_1, int param_2)
 * body: 10002e60-10002f5c
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_10002e60(int param_1,int param_2)

{
  _DAT_10076d70 = DAT_100221c0;
  _DAT_10076d74 = DAT_100221c0;
  _DAT_10076d78 = 0;
  DAT_10076d3c = 5;
  _DAT_10076d90 = 0;
  _DAT_10076d80 = DAT_10022180;
  _DAT_100221c8 = ((float)param_1 / (float)param_2) * 576.0;
  _DAT_10076d7c = DAT_10022180 * 0.25;
  _DAT_10076d9c = DAT_10022178;
  _DAT_10076d50 = 0;
  DAT_10076d94 = DAT_10022178 * 0.25;
  DAT_10076d98 = DAT_10022178 * 0.75;
  _DAT_10076da0 = DAT_10022178 * 2.0;
  _DAT_10076d54 = -DAT_100221c0 / (DAT_10076d98 - DAT_10022178 * 0.25);
  _DAT_10076d58 = _DAT_10076d7c / (DAT_10022178 - DAT_10076d98);
  _DAT_10076d60 = 0;
  _DAT_10076d5c = (DAT_10022180 - _DAT_10076d7c) / (DAT_10022178 * 2.0 - DAT_10022178);
  return;
}


