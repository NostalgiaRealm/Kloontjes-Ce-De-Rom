
/* ==== FUN_0048f97c @ 0048f97c ==== 
 * signature: undefined __stdcall FUN_0048f97c(undefined2 param_1, char param_2, int * param_3)
 * body: 0048f97c-0048f9ba
 */

void FUN_0048f97c(undefined2 param_1,char param_2,int *param_3)

{
  bool bVar1;
  uint local_8;
  
  if (param_2 == '\0') {
    FUN_00498e88(param_1,(uint *)(param_3 + 1));
  }
  else {
    bVar1 = FUN_004818c9(param_3,(int *)&local_8);
    if (bVar1) {
      FUN_00498e9a(param_1,&local_8);
    }
  }
  return;
}


