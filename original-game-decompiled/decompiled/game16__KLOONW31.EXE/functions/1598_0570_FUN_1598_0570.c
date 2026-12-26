
/* ==== FUN_1598_0570 @ 1598:0570 ==== 
 * signature: undefined2 __cdecl16far FUN_1598_0570(undefined2 param_1, undefined2 param_2, int * param_3, uint param_4)
 * body: 1598:0570-1598:058c;1598:058e-1598:05b8
 */

undefined2 __cdecl16far
FUN_1598_0570(undefined2 param_1,undefined2 param_2,int *param_3,uint param_4)

{
  int iVar1;
  uint uVar2;
  
  uVar2 = param_4 | (uint)param_3;
  if (uVar2 == 0) {
    return 1;
  }
  iVar1 = FUN_1598_04e4(param_1,param_2,(int *)CONCAT22(param_4,param_3));
  if ((iVar1 != 10) || (uVar2 != 0x8004)) {
    *(undefined1 *)(param_3 + 1) = 0;
  }
  return 0;
}


