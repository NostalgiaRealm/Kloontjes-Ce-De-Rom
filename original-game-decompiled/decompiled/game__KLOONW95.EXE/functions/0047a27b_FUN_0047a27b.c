
/* ==== FUN_0047a27b @ 0047a27b ==== 
 * signature: undefined4 __stdcall FUN_0047a27b(uint param_1, short * param_2, undefined4 param_3, uint * param_4)
 * body: 0047a27b-0047a2ad
 */

undefined4 FUN_0047a27b(uint param_1,short *param_2,undefined4 param_3,uint *param_4)

{
  if (param_2 == (short *)0x0) {
    FUN_0047a052(param_4);
  }
  else {
    FUN_0047a13e(param_1,param_2);
    FUN_0047a052(param_4);
    FUN_0047a249(param_2);
  }
  return 0;
}


