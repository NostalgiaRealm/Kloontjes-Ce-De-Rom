
/* ==== FUN_1598_0a8e @ 1598:0a8e ==== 
 * signature: undefined2 __cdecl16far FUN_1598_0a8e(undefined4 param_1, int * param_2)
 * body: 1598:0a8e-1598:0aad
 */

undefined2 __cdecl16far FUN_1598_0a8e(undefined4 param_1,int *param_2)

{
  int iVar1;
  
  iVar1 = *(int *)((int)param_1 + 0x16);
  *param_2 = iVar1;
  ((int *)param_2)[1] = iVar1 >> 0xf;
  return 0;
}


