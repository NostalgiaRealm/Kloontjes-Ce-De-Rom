
/* ==== FUN_0046b170 @ 0046b170 ==== 
 * signature: int __stdcall FUN_0046b170(int param_1, int param_2, short param_3)
 * body: 0046b170-0046b1a5
 */

int FUN_0046b170(int param_1,int param_2,short param_3)

{
  uint uVar1;
  int iVar2;
  
  uVar1 = FUN_0046b107(param_3);
  if ((uVar1 == 0) || (iVar2 = FUN_0046b6af(*(byte *)(param_1 + param_2),param_3), iVar2 == 0)) {
    iVar2 = param_2 + 1;
  }
  else {
    iVar2 = param_2 + 2;
  }
  return iVar2;
}


