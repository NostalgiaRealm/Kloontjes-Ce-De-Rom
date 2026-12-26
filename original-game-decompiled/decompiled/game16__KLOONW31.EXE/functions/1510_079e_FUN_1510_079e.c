
/* ==== FUN_1510_079e @ 1510:079e ==== 
 * signature: undefined __stdcall16far FUN_1510_079e(long * param_1)
 * body: 1510:079e-1510:07e8
 */

void __stdcall16far FUN_1510_079e(long *param_1)

{
  byte *pbVar1;
  uint uVar2;
  
  if ((param_1 != (long *)0x0) && (DAT_1620_bce2 != 0)) {
    FUN_14f0_07e4((long *)param_1,(int)((ulong)param_1 >> 0x10));
    uVar2 = FUN_1058_0880(param_1);
    if ((char)uVar2 == '\0') {
      pbVar1 = (byte *)((int)*param_1 + 0x26);
      *pbVar1 = *pbVar1 | 0x80;
    }
  }
  return;
}


