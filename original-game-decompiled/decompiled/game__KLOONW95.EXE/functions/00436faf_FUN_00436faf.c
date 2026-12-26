
/* ==== FUN_00436faf @ 00436faf ==== 
 * signature: undefined2 __stdcall FUN_00436faf(uint param_1, undefined2 param_2)
 * body: 00436faf-00436ff9
 */

undefined2 FUN_00436faf(uint param_1,undefined2 param_2)

{
  if (param_1 != 0) {
    if (param_1 == 0x80040002) {
      param_2 = 0xff94;
    }
    else {
      if (0x80040005 < param_1) {
        if (param_1 < 0x80040008) {
          return 0xffd5;
        }
        if ((0x80040029 < param_1) && (param_1 < 0x8004002e)) {
          return 0xffce;
        }
      }
      param_2 = 0x55;
    }
  }
  return param_2;
}


