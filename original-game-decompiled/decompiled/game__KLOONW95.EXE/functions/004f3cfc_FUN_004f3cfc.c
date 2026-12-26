
/* ==== FUN_004f3cfc @ 004f3cfc ==== 
 * signature: short __stdcall FUN_004f3cfc(undefined4 param_1, byte * param_2, byte * param_3, byte * param_4)
 * body: 004f3cfc-004f3d3c
 */

short FUN_004f3cfc(undefined4 param_1,byte *param_2,byte *param_3,byte *param_4)

{
  short sVar1;
  uint uVar2;
  
  sVar1 = 1;
  if (((DAT_0052e5f0 == '\0') && (DAT_00535fd6 == 0)) && (DAT_0052b100 != '\0')) {
    FUN_00435f7f(param_2,param_3,param_4);
    uVar2 = FUN_0043547f(0x23f0,(undefined *)0x0);
    sVar1 = (short)uVar2 + -1;
  }
  return sVar1;
}


