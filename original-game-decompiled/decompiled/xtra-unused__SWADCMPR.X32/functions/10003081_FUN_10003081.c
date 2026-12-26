
/* ==== FUN_10003081 @ 10003081 ==== 
 * signature: int __cdecl FUN_10003081(void * param_1, size_t param_2)
 * body: 10003081-100030f5
 */

int __cdecl FUN_10003081(void *param_1,size_t param_2)

{
  size_t sVar1;
  int iVar2;
  size_t _Size;
  
  iVar2 = 0;
  sVar1 = FUN_10003233();
  if ((int)param_2 <= (int)sVar1) {
    sVar1 = param_2;
  }
  for (; 0 < (int)sVar1; sVar1 = sVar1 - _Size) {
    _Size = 0x2000 - DAT_100173e0;
    if ((int)sVar1 <= (int)(0x2000 - DAT_100173e0)) {
      _Size = sVar1;
    }
    iVar2 = iVar2 + _Size;
    FID_conflict__memcpy(&DAT_100173f0 + DAT_100173e0,param_1,_Size);
    DAT_100173d8 = DAT_100173d8 + _Size * 8;
    DAT_100173e0 = DAT_100173e0 + _Size & 0x1fff;
    param_1 = (void *)((int)param_1 + _Size);
  }
  return iVar2;
}


