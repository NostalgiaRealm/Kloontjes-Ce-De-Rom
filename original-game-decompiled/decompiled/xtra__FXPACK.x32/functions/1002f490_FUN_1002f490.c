
/* ==== FUN_1002f490 @ 1002f490 ==== 
 * signature: bool __stdcall FUN_1002f490(int param_1, int param_2, int * param_3)
 * body: 1002f490-1002f4cb
 */

bool FUN_1002f490(int param_1,int param_2,int *param_3)

{
  if ((param_1 == 1) && (param_2 == 2)) {
    *param_3 = 1;
  }
  if (*param_3 == 0) {
    return param_2 == 1;
  }
  *param_3 = *param_3 + -1;
  return true;
}


