
/* ==== FUN_1008_35c3 @ 1008:35c3 ==== 
 * signature: undefined __cdecl16near FUN_1008_35c3(void)
 * body: 1008:35c3-1008:35e8
 */

void __cdecl16near FUN_1008_35c3(void)

{
  char cVar1;
  uint in_AX;
  
  DAT_1628_122a._0_1_ = (byte)in_AX;
  cVar1 = (char)(in_AX >> 8);
  if (cVar1 != '\0') goto LAB_1008_35e0;
  if ((byte)DAT_1628_122a < 0x22) {
    if ((byte)DAT_1628_122a < 0x20) {
      if (0x13 < (byte)DAT_1628_122a) goto LAB_1008_35da;
    }
    else {
      in_AX = 5;
    }
  }
  else {
LAB_1008_35da:
    in_AX = 0x13;
  }
  cVar1 = *(char *)(ulong)((int)(uint *)&UINT_1628_150a + (in_AX & 0xff));
LAB_1008_35e0:
  DAT_1628_121a = (int)cVar1;
  return;
}


