
/* ==== FUN_15d8_7390 @ 15d8:7390 ==== 
 * signature: undefined4 __stdcall16far FUN_15d8_7390(undefined4 * param_1, long param_2)
 * body: 15d8:7390-15d8:73b4;15d8:73b6-15d8:73c8
 */

undefined4 __stdcall16far FUN_15d8_7390(undefined4 *param_1,long param_2)

{
  if ((0 < param_2) && (param_2 < 0x79)) {
    *param_1 = 0;
    return 1;
  }
  *param_1 = 0x800407d8;
  return 0;
}


