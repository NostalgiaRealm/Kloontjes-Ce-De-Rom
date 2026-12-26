
/* ==== FUN_1248_0cb4 @ 1248:0cb4 ==== 
 * signature: undefined __stdcall16far FUN_1248_0cb4(long param_1)
 * body: 1248:0cb4-1248:0d50
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void __stdcall16far FUN_1248_0cb4(long param_1)

{
  int iVar1;
  int iVar3;
  byte bVar2;
  
  if ((DAT_1628_03a4 != 0) && ((long)DAT_1628_2a28 < param_1)) {
    GLOBALUNLOCK();
    FUN_10c0_056a(DAT_1628_03a4);
    DAT_1628_03a4 = 0;
    _DAT_1628_03a0 = 0;
    DAT_1628_2a28 = 0;
  }
  if (_DAT_1628_03a0 == 0) {
    bVar2 = (byte)((ulong)param_1 >> 8);
    iVar1 = CONCAT11(bVar2 + 0x20,(char)param_1);
    iVar3 = param_1._2_2_ + (uint)(0xdf < bVar2);
    DAT_1628_2a28 = CONCAT22(iVar3,iVar1);
    if ((0 < iVar3) && ((1 < iVar3 || (iVar1 != 0)))) {
      DAT_1628_2a28 = 0x10000;
    }
    DAT_1628_03a4 = FUN_1078_031e(DAT_1628_2a28,2);
    if (DAT_1628_03a4 == 0) {
      FUN_1008_0584(&DAT_1620_fa66,1);
    }
    _DAT_1628_03a0 = GLOBALLOCK();
  }
  return;
}


