
/* ==== FUN_1290_0068 @ 1290:0068 ==== 
 * signature: int __stdcall16far FUN_1290_0068(int param_1, undefined2 param_2, int param_3)
 * body: 1290:0068-1290:0088;1290:008a-1290:00ac;1290:00ae-1290:00ba;1290:00bc-1290:00c1
 */

int __stdcall16far FUN_1290_0068(int param_1,undefined2 param_2,int param_3)

{
  if ((-100 < param_3) && (param_3 < 0)) {
    return param_1 * 10 - param_3;
  }
  if ((param_3 == -100) || (param_3 == -0x65)) {
    if (7 < param_1) {
      if (param_3 == -100) {
        return 0xb5;
      }
      return 0xb6;
    }
    if (param_1 == 4) {
      return 0x8d;
    }
  }
  return 0;
}


