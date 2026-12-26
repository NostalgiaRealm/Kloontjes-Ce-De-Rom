
/* ==== FUN_15c0_fcfa @ 15c0:fcfa ==== 
 * signature: undefined __stdcall16far FUN_15c0_fcfa(undefined4 * param_1)
 * body: 15c0:fcfa-15c0:fd17
 */

void __stdcall16far FUN_15c0_fcfa(undefined4 *param_1)

{
  byte *pbVar1;
  
  if (*(int *)0x4656 == 0) {
    pbVar1 = (byte *)((int)*param_1 + 0xc);
    *pbVar1 = *pbVar1 & 0xfb;
  }
  return;
}


