
/* ==== FUN_1598_04b0 @ 1598:04b0 ==== 
 * signature: int __cdecl16far FUN_1598_04b0(undefined2 param_1, undefined2 param_2, uint * param_3, int param_4)
 * body: 1598:04b0-1598:04e3
 */

int __cdecl16far FUN_1598_04b0(undefined2 param_1,undefined2 param_2,uint *param_3,int param_4)

{
  int iVar1;
  int iVar2;
  
  iVar2 = param_4;
  iVar1 = FUN_1618_a536(param_3,param_4);
  if (iVar2 != 0 || iVar1 != 0) {
    return iVar1;
  }
  *(undefined1 *)(param_3 + 1) = 1;
  return 0;
}


