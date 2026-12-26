
/* ==== FUN_004797fa @ 004797fa ==== 
 * signature: undefined __stdcall FUN_004797fa(undefined4 * param_1, short param_2)
 * body: 004797fa-00479890
 */

void FUN_004797fa(undefined4 *param_1,short param_2)

{
  char cVar1;
  short sVar2;
  undefined4 uVar3;
  undefined4 *_Src;
  
  sVar2 = FUN_00481e1a(param_2);
  cVar1 = '\x01';
  if (DAT_00534976 <= DAT_0053497a + 0x10) {
    uVar3 = FUN_0048226d(0x10);
    cVar1 = (char)uVar3;
  }
  if (cVar1 != '\0') {
    DAT_00534982 = DAT_00534982 + 2;
    DAT_0053497a = DAT_0053497a + 0x10;
    _Src = (undefined4 *)(*DAT_00534972 + (short)DAT_00534982 * -8 + DAT_0053497a);
    FID_conflict__memcpy(_Src + 4,_Src,(short)DAT_00534982 * 8 - 0x10);
    *_Src = 8;
    _Src[1] = 0x74;
    _Src[2] = 8;
    _Src[3] = (int)sVar2;
    FUN_00479891(param_1);
  }
  return;
}


