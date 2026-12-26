
/* ==== FUN_00481790 @ 00481790 ==== 
 * signature: bool __stdcall FUN_00481790(int * param_1, int * param_2)
 * body: 00481790-004817aa
 */

bool FUN_00481790(int *param_1,int *param_2)

{
  int iVar1;
  
  iVar1 = *param_1;
  if (iVar1 == 6) {
    *param_2 = param_1[1];
  }
  return iVar1 == 6;
}


