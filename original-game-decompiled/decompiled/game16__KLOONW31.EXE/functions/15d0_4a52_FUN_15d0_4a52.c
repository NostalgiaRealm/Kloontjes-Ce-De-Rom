
/* ==== FUN_15d0_4a52 @ 15d0:4a52 ==== 
 * signature: int __stdcall16far FUN_15d0_4a52(int param_1)
 * body: 15d0:4a52-15d0:4a6d
 */

int __stdcall16far FUN_15d0_4a52(int param_1)

{
  int iVar1;
  int iVar2;
  
  iVar2 = 0;
  for (iVar1 = param_1 + -1; iVar1 != 0; iVar1 = iVar1 >> 1) {
    iVar2 = iVar2 + 1;
  }
  return iVar2;
}


