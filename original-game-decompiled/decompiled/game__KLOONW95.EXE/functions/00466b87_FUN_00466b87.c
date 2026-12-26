
/* ==== FUN_00466b87 @ 00466b87 ==== 
 * signature: int __stdcall FUN_00466b87(short param_1, LPVOID param_2, uint param_3)
 * body: 00466b87-00466c32
 */

int FUN_00466b87(short param_1,LPVOID param_2,uint param_3)

{
  short *psVar1;
  short sVar2;
  UINT UVar3;
  bool bVar4;
  int local_8;
  
  psVar1 = &DAT_00536de0 + param_1;
  sVar2 = *psVar1;
  bVar4 = false;
  if (sVar2 == 0) {
    FUN_0046690a(1,param_1);
    sVar2 = *psVar1;
    bVar4 = sVar2 == 0;
  }
  if (bVar4 || sVar2 < 0) {
    local_8 = -1;
  }
  else {
    local_8 = 0;
    for (; 0x7000 < (int)param_3; param_3 = param_3 - 0x7000) {
      UVar3 = _lread((int)*psVar1,param_2,0x7000);
      if ((short)UVar3 == -1) {
        return -1;
      }
      param_2 = (LPVOID)((int)param_2 + 0x7000);
      local_8 = local_8 + (short)UVar3;
    }
    if (param_3 != 0) {
      UVar3 = _lread((int)*psVar1,param_2,param_3 & 0xffff);
      if ((short)UVar3 == -1) {
        local_8 = -1;
      }
      else {
        local_8 = local_8 + (short)UVar3;
      }
    }
  }
  return local_8;
}


