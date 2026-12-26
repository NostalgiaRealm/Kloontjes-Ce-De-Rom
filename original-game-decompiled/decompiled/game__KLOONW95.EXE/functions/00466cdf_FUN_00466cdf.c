
/* ==== FUN_00466cdf @ 00466cdf ==== 
 * signature: LONG __stdcall FUN_00466cdf(short param_1, LONG param_2, ushort param_3)
 * body: 00466cdf-00466d22
 */

LONG FUN_00466cdf(short param_1,LONG param_2,ushort param_3)

{
  short sVar1;
  LONG LVar2;
  
  if ((&DAT_00536de0)[param_1] == 0) {
    FUN_0046690a(1,param_1);
  }
  sVar1 = (&DAT_00536de0)[param_1];
  LVar2 = -1;
  if (0 < sVar1) {
    LVar2 = _llseek((int)sVar1,param_2,(uint)param_3);
  }
  return LVar2;
}


