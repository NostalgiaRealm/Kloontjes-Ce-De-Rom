
/* ==== FUN_004bea0b @ 004bea0b ==== 
 * signature: undefined4 __stdcall FUN_004bea0b(byte * param_1)
 * body: 004bea0b-004beaad
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 FUN_004bea0b(byte *param_1)

{
  undefined4 uVar1;
  bool bVar2;
  short local_4 [2];
  
  uVar1 = FUN_004646ed(0x73797376,(int *)&DAT_0052e5f8);
  if ((short)uVar1 != 0) {
    _DAT_0052e5f8 = 0;
  }
  DAT_0052e5f4 = 0x6ff < DAT_0052e5f8;
  FUN_004be982(param_1,_DAT_0052e5f8);
  uVar1 = FUN_004646ed(0x71642020,(int *)local_4);
  bVar2 = (short)uVar1 == 0;
  DAT_005317f9 = bVar2 && 0x1ff < local_4[0];
  DAT_005317f8 = bVar2 && 0xff < local_4[0];
  uVar1 = 0;
  DAT_0052e5e2 = 0;
  if ((!bVar2 || 0xff >= local_4[0]) || (bVar2 && 0x1ff < local_4[0])) {
    uVar1 = 1;
  }
  return uVar1;
}


