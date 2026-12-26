
/* ==== FUN_10002ed0 @ 10002ed0 ==== 
 * signature: undefined __cdecl FUN_10002ed0(int * param_1, int param_2)
 * body: 10002ed0-10002f00
 */

void __cdecl FUN_10002ed0(int *param_1,int param_2)

{
  int *piVar1;
  
  piVar1 = (int *)param_1[6];
  if (0 < param_2) {
    if (piVar1[1] < param_2) {
      do {
        param_2 = param_2 - piVar1[1];
        FUN_10002e60(param_1);
      } while (piVar1[1] < param_2);
    }
    *piVar1 = *piVar1 + param_2;
    piVar1[1] = piVar1[1] - param_2;
  }
  return;
}


