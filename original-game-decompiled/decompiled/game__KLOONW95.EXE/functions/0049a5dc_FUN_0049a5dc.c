
/* ==== FUN_0049a5dc @ 0049a5dc ==== 
 * signature: int __stdcall FUN_0049a5dc(int * param_1, int param_2)
 * body: 0049a5dc-0049a600
 */

int FUN_0049a5dc(int *param_1,int param_2)

{
  int iVar1;
  int iVar2;
  
  if (param_2 < 1) {
    iVar2 = 0;
  }
  else {
    iVar1 = FUN_0049a601(param_1);
    iVar2 = 0;
    if (param_2 <= iVar1) {
      iVar2 = param_2;
    }
  }
  return iVar2;
}


