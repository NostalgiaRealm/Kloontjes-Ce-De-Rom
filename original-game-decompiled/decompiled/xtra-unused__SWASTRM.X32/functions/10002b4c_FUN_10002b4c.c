
/* ==== FUN_10002b4c @ 10002b4c ==== 
 * signature: int __stdcall FUN_10002b4c(int param_1)
 * body: 10002b4c-10002b72
 */

int FUN_10002b4c(int param_1)

{
  uint3 uVar2;
  int iVar1;
  
  iVar1 = *(int *)(param_1 + 0xa8);
  uVar2 = (uint3)((uint)iVar1 >> 8);
  if ((iVar1 < 1) || ((5 < iVar1 && ((iVar1 < 0xb || (0xc < iVar1)))))) {
    iVar1 = (uint)uVar2 << 8;
  }
  else {
    iVar1 = CONCAT31(uVar2,1);
  }
  return iVar1;
}


