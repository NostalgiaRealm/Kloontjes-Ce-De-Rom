
/* ==== FUN_10015a92 @ 10015a92 ==== 
 * signature: int __cdecl FUN_10015a92(int param_1, int * param_2)
 * body: 10015a92-10015ab0
 */

int __cdecl FUN_10015a92(int param_1,int *param_2)

{
  int iVar1;
  
  iVar1 = *param_2 + param_1;
  if (-1 < param_2[1]) {
    iVar1 = iVar1 + *(int *)(*(int *)(param_2[1] + param_1) + param_2[2]);
  }
  return iVar1;
}


