
/* ==== FUN_1260_0178 @ 1260:0178 ==== 
 * signature: byte __stdcall16far FUN_1260_0178(long * param_1)
 * body: 1260:0178-1260:01b8;1260:01ba-1260:01dc
 */

byte __stdcall16far FUN_1260_0178(long *param_1)

{
  byte bVar1;
  
  bVar1 = *(byte *)((long *)param_1 + 3) & 0x7f;
  if (bVar1 != 0x40) {
    if (0x40 < bVar1) {
      return bVar1;
    }
    if (bVar1 == 0) {
      if (*param_1 == 0) {
        return bVar1;
      }
      if ((*param_1 != 0) && ((DAT_1628_0061 & 2) == 0)) {
        (*DAT_1628_2a64)();
      }
      goto LAB_1260_01ca;
    }
    if (bVar1 != 0x20) {
      return bVar1;
    }
  }
  if (*param_1 == 0) {
    return bVar1;
  }
  FUN_1130_0c8e((long *)(long *)*param_1,(int)((ulong)*param_1 >> 0x10));
LAB_1260_01ca:
  *param_1 = 0;
  return bVar1;
}


