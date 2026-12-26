
/* ==== FUN_1000be30 @ 1000be30 ==== 
 * signature: int __cdecl FUN_1000be30(int * param_1, int * param_2)
 * body: 1000be30-1000be48
 */

int __cdecl FUN_1000be30(int *param_1,int *param_2)

{
  int iVar1;
  
  iVar1 = *(int *)*param_1 - *(int *)*param_2;
  if (iVar1 == 0) {
    iVar1 = ((int *)*param_2)[2] - ((int *)*param_1)[2];
  }
  return iVar1;
}


