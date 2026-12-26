
/* ==== FUN_10005de0 @ 10005de0 ==== 
 * signature: int __stdcall FUN_10005de0(int param_1, uint * param_2)
 * body: 10005de0-10005e03
 */

int FUN_10005de0(int param_1,uint *param_2)

{
  int iVar1;
  int iVar2;
  
  iVar1 = FUN_10007dc0((LPCSTR)(*(int *)(param_1 + 4) + 0x18),param_2);
  iVar2 = 0;
  if (iVar1 != 0) {
    iVar2 = iVar1;
  }
  return iVar2;
}


