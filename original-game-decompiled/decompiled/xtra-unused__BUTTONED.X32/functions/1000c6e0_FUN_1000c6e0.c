
/* ==== FUN_1000c6e0 @ 1000c6e0 ==== 
 * signature: undefined __cdecl FUN_1000c6e0(int * param_1, int param_2, int * param_3, int * param_4)
 * body: 1000c6e0-1000c7d5
 */

void __cdecl FUN_1000c6e0(int *param_1,int param_2,int *param_3,int *param_4)

{
  if ((((param_2 == 1) || (param_2 == 3)) || (param_2 == 5)) || ((param_2 == 7 || (param_2 == 2))))
  {
    *param_3 = *param_1;
    *param_4 = param_1[1];
  }
  else {
    if ((param_2 == 4) && (param_1[2] != 0)) {
      *param_3 = param_1[2];
      *param_4 = param_1[3];
      return;
    }
    if ((param_2 == 4) && (param_1[2] == 0)) {
      *param_3 = *param_1;
      *param_4 = param_1[1];
      return;
    }
    if (param_2 == 6) {
      if (param_1[2] != 0) {
        *param_3 = param_1[2];
        *param_4 = param_1[3];
        return;
      }
      if (param_1[2] == 0) {
        *param_3 = *param_1;
        *param_4 = param_1[1];
        return;
      }
    }
    if (param_2 == 8) {
      if (param_1[2] != 0) {
        *param_3 = param_1[2];
        *param_4 = param_1[3];
        return;
      }
      if (param_1[2] == 0) {
        *param_3 = *param_1;
        *param_4 = param_1[1];
        return;
      }
    }
  }
  return;
}


