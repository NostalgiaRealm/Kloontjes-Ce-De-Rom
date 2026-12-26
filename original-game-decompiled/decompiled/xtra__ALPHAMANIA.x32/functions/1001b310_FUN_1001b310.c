
/* ==== FUN_1001b310 @ 1001b310 ==== 
 * signature: int * __stdcall FUN_1001b310(char * param_1, int param_2, int * param_3)
 * body: 1001b310-1001b360
 */

int * FUN_1001b310(char *param_1,int param_2,int *param_3)

{
  int *piVar1;
  int local_1c [7];
  
  FUN_1001b3c0(local_1c,param_1,param_2,param_3);
  if (*param_3 != 0) {
    thunk_FUN_1001ee60(local_1c);
    return (int *)0x0;
  }
  piVar1 = FUN_1001b400(local_1c,param_3);
  thunk_FUN_1001ee60(local_1c);
  return piVar1;
}


