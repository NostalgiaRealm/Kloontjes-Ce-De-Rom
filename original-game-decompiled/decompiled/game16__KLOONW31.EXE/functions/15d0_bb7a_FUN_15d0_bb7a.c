
/* ==== FUN_15d0_bb7a @ 15d0:bb7a ==== 
 * signature: undefined2 __stdcall16far FUN_15d0_bb7a(undefined2 param_1, int param_2, int param_3)
 * body: 15d0:bb7a-15d0:bb92;15d0:bb94-15d0:bbba;15d0:bbbc-15d0:bbc2;15d0:bbc4-15d0:bbca;15d0:bbcc-15d0:bbd2
 */

undefined2 __stdcall16far FUN_15d0_bb7a(undefined2 param_1,int param_2,int param_3)

{
  if (param_3 == 0) {
    if (param_2 == 0) {
      return param_1;
    }
  }
  else if (param_3 == -0x7ffc) {
    if (param_2 == 2) {
      return 0xff94;
    }
    if (3 < param_2 - 2U) {
      if (param_2 == 6 || param_2 == 7) {
        return 0xffd5;
      }
      if ((0x22 < param_2 - 7U) && (param_2 - 0x2aU < 4)) {
        return 0xffce;
      }
    }
  }
  return 0x55;
}


