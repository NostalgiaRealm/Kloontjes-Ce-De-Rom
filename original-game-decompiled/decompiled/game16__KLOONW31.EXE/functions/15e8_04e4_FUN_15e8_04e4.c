
/* ==== FUN_15e8_04e4 @ 15e8:04e4 ==== 
 * signature: int __stdcall16far FUN_15e8_04e4(int param_1)
 * body: 15e8:04e4-15e8:050b
 */

int __stdcall16far FUN_15e8_04e4(int param_1)

{
  int iVar1;
  
  iVar1 = *(int *)(param_1 * 2 + -0xf3c);
  if (iVar1 < 1) {
    iVar1 = -1;
  }
  return iVar1;
}


