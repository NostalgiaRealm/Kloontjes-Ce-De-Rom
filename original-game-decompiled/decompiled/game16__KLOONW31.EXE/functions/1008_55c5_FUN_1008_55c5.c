
/* ==== FUN_1008_55c5 @ 1008:55c5 ==== 
 * signature: undefined8 * __cdecl16near FUN_1008_55c5(void)
 * body: 1008:55c5-1008:5698
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined8 * __cdecl16near FUN_1008_55c5(void)

{
  unkbyte10 in_ST0;
  longdouble lVar1;
  
  DAT_1628_18c2 = (uint)((unkuint10)in_ST0 >> 0x40);
  DAT_1628_18e0 = DAT_1628_18c2;
  _DAT_1628_18ba = CONCAT28(DAT_1628_18c2 & 0x7fff,(sqword)in_ST0);
  DAT_1628_18dc = 0;
  FUN_1008_5699();
  FUN_1008_6691((int *)&DAT_1628_18ce);
  FUN_1008_6691((int *)&DAT_1628_18c4);
  FUN_1008_679a();
  FUN_1008_6691((int *)&DAT_1628_18c4);
  FUN_1008_679a();
  FUN_1008_6691((int *)&DAT_1628_18c4);
  FUN_1008_679a();
  FUN_1008_6691((int *)&DAT_1628_18c4);
  lVar1 = (longdouble)CONCAT28(DAT_1628_18cc,_DAT_1628_18c4);
                    /* WARNING: Ignoring partial resolution of indirect */
  DAT_1628_18c4 = DAT_1628_18ce;
                    /* WARNING: Ignoring partial resolution of indirect */
  DAT_1628_18c6 = DAT_1628_18d0;
                    /* WARNING: Ignoring partial resolution of indirect */
  DAT_1628_18c8 = DAT_1628_18d2;
                    /* WARNING: Ignoring partial resolution of indirect */
  DAT_1628_18ca = DAT_1628_18d4;
  DAT_1628_18cc = DAT_1628_18d6;
  FUN_1008_679a();
  FUN_1008_6691((int *)&DAT_1628_18c4);
  FUN_1008_679a();
  FUN_1008_6691((int *)&DAT_1628_18c4);
  FUN_1008_679a();
  FUN_1008_6691((int *)&DAT_1628_18c4);
  FUN_1008_679a();
  DAT_1628_18cc = DAT_1628_18cc ^ DAT_1628_18e0 & 0x8000;
  if ((DAT_1628_18da & 1) != 0) {
    DAT_1628_18cc = DAT_1628_18cc ^ 0x8000;
  }
  if ((_DAT_1628_18d8 & 1) == 0) {
    lVar1 = lVar1 / (longdouble)CONCAT28(DAT_1628_18cc,_DAT_1628_18c4);
  }
  else {
    lVar1 = (longdouble)CONCAT28(DAT_1628_18cc,_DAT_1628_18c4) / lVar1;
  }
  DAT_1628_1210 = (double)lVar1;
  return (undefined8 *)&DAT_1628_1210;
}


