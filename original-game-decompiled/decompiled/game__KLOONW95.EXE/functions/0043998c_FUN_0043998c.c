
/* ==== FUN_0043998c @ 0043998c ==== 
 * signature: undefined4 __stdcall FUN_0043998c(int param_1, int param_2, int param_3, int param_4)
 * body: 0043998c-004399f8
 */

undefined4 FUN_0043998c(int param_1,int param_2,int param_3,int param_4)

{
  if (((param_3 <= param_1) || (param_3 <= param_2)) && (param_1 <= param_4)) {
    if ((param_3 == param_1) && (param_4 == param_2)) {
      return 1;
    }
    if ((param_3 <= param_1) && (param_1 <= param_4)) {
      return 2;
    }
    if ((param_3 <= param_2) && (param_2 <= param_4)) {
      return 3;
    }
    if ((param_1 < param_3) && (param_4 < param_2)) {
      return 5;
    }
    if ((param_3 < param_1) && (param_2 < param_4)) {
      return 4;
    }
  }
  return 0;
}


