
/* ==== FUN_10016c17 @ 10016c17 ==== 
 * signature: undefined __cdecl FUN_10016c17(char * param_1, int param_2, int * param_3, int * param_4)
 * body: 10016c17-10016c4d
 */

void __cdecl FUN_10016c17(char *param_1,int param_2,int *param_3,int *param_4)

{
  do {
    if (param_2 < 1) {
      return;
    }
    FUN_10016ba6((int)*param_1,param_3,param_4);
    param_1 = param_1 + 1;
    param_2 = param_2 + -1;
  } while (*param_4 != -1);
  return;
}


