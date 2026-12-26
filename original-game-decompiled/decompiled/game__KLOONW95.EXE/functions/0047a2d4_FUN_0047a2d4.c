
/* ==== FUN_0047a2d4 @ 0047a2d4 ==== 
 * signature: undefined4 __stdcall FUN_0047a2d4(uint param_1, short * param_2, undefined4 param_3, uint * param_4)
 * body: 0047a2d4-0047a312
 */

undefined4 FUN_0047a2d4(uint param_1,short *param_2,undefined4 param_3,uint *param_4)

{
  if (param_2 == (short *)0x0) {
    FUN_00479e71(param_4,*(uint **)(*param_4 + 4));
  }
  else {
    FUN_0047a13e(param_1,param_2);
    FUN_00479e71(param_4,*(uint **)(*param_4 + 4));
    FUN_0047a249(param_2);
  }
  return 0;
}


