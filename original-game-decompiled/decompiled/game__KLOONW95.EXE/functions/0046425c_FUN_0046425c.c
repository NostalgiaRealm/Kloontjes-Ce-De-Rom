
/* ==== FUN_0046425c @ 0046425c ==== 
 * signature: undefined __stdcall FUN_0046425c(byte * param_1, short * param_2)
 * body: 0046425c-0046428a
 */

void FUN_0046425c(byte *param_1,short *param_2)

{
  short sVar1;
  
  if (param_1 != (byte *)0x0) {
    sVar1 = FUN_004d029f(DAT_0052ab68,param_1);
    *param_2 = sVar1;
    if (sVar1 != -1) {
      return;
    }
  }
  *param_2 = 0;
  return;
}


