
/* ==== FUN_004ba7a6 @ 004ba7a6 ==== 
 * signature: byte * __stdcall FUN_004ba7a6(byte * param_1, int param_2)
 * body: 004ba7a6-004ba7f6
 */

byte * FUN_004ba7a6(byte *param_1,int param_2)

{
  byte bVar1;
  short sVar2;
  byte *pbVar3;
  short sVar4;
  
  sVar4 = 0;
  bVar1 = *param_1;
  while ((bVar1 != 0 &&
         ((sVar2 = FUN_004e8460(param_1,sVar4), sVar2 != 0 || ((char)param_1[sVar4] != param_2)))))
  {
    sVar4 = sVar4 + 1;
    bVar1 = param_1[sVar4];
  }
  if ((param_2 == 0) || (pbVar3 = (byte *)0x0, param_1[sVar4] != 0)) {
    pbVar3 = param_1 + sVar4;
  }
  return pbVar3;
}


