
/* ==== FUN_1008_54c3 @ 1008:54c3 ==== 
 * signature: undefined8 * __cdecl16near FUN_1008_54c3(void)
 * body: 1008:54c3-1008:559f
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined8 * __cdecl16near FUN_1008_54c3(void)

{
  uint uVar1;
  bool bVar2;
  bool bVar3;
  unkbyte10 in_ST0;
  
  DAT_1628_18c2 = (uint)((unkuint10)in_ST0 >> 0x40);
  DAT_1628_18dc = 0;
  DAT_1628_18de = DAT_1628_18c2;
  _DAT_1628_18ba = CONCAT28(DAT_1628_18c2 & 0x7fff,(sqword)in_ST0);
  FUN_1008_5699();
  FUN_1008_6691((int *)&DAT_1628_18ce);
  DAT_1628_18e2 = 7;
  if ((DAT_1628_18d8 & 1) == 0) {
    FUN_1008_55a0();
    FUN_1008_6691((int *)&DAT_1628_18ba);
  }
  else {
    FUN_1008_55a0();
  }
  bVar3 = 0xfbff < DAT_1628_18c4;
  DAT_1628_18c4 = DAT_1628_18c4 + 0x400;
  bVar2 = CARRY2(DAT_1628_18c6,(uint)bVar3);
  DAT_1628_18c6 = DAT_1628_18c6 + bVar3;
  uVar1 = (uint)bVar2;
  bVar2 = CARRY2(DAT_1628_18c8,uVar1);
  DAT_1628_18c8 = DAT_1628_18c8 + uVar1;
  uVar1 = (uint)bVar2;
  bVar2 = CARRY2(DAT_1628_18ca,uVar1);
  DAT_1628_18ca = DAT_1628_18ca + uVar1;
  if (bVar2) {
    DAT_1628_18ca = 0x8000;
    DAT_1628_18cc = DAT_1628_18cc + 1;
  }
  DAT_1628_1210._6_2_ =
       ((DAT_1628_18cc + -0x3c00) * 0x10 | (DAT_1628_18ca & 0x7fff) >> 0xb) ^ DAT_1628_18de & 0x8000
  ;
  DAT_1628_1210._4_2_ = DAT_1628_18ca << 5 | DAT_1628_18c8 >> 0xb;
  DAT_1628_1210._2_2_ = DAT_1628_18c8 * 0x20 | DAT_1628_18c6 >> 0xb;
  DAT_1628_1210._0_2_ = DAT_1628_18c6 * 0x20 | DAT_1628_18c4 >> 0xb;
  return (undefined8 *)&DAT_1628_1210;
}


