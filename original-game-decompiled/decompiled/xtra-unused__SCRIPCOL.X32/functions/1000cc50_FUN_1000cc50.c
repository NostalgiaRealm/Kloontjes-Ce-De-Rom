
/* ==== FUN_1000cc50 @ 1000cc50 ==== 
 * signature: undefined __cdecl FUN_1000cc50(char * param_1, int param_2, int * param_3, int * param_4)
 * body: 1000cc50-1000cc86
 */

void __cdecl FUN_1000cc50(char *param_1,int param_2,int *param_3,int *param_4)

{
  do {
    if (param_2 < 1) {
      return;
    }
    FUN_1000cbc0((int)*param_1,param_3,param_4);
    param_1 = param_1 + 1;
    param_2 = param_2 + -1;
  } while (*param_4 != -1);
  return;
}


