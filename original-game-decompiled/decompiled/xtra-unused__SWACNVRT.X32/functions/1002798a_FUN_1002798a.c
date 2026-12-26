
/* ==== FUN_1002798a @ 1002798a ==== 
 * signature: undefined __cdecl FUN_1002798a(char * param_1, int param_2, int * param_3, int * param_4)
 * body: 1002798a-100279c0
 */

void __cdecl FUN_1002798a(char *param_1,int param_2,int *param_3,int *param_4)

{
  do {
    if (param_2 < 1) {
      return;
    }
    FUN_100278fd((int)*param_1,param_3,param_4);
    param_1 = param_1 + 1;
    param_2 = param_2 + -1;
  } while (*param_4 != -1);
  return;
}


