
/* ==== FUN_004b4b18 @ 004b4b18 ==== 
 * signature: int __stdcall FUN_004b4b18(int param_1)
 * body: 004b4b18-004b4b3d
 */

int FUN_004b4b18(int param_1)

{
  int iVar1;
  
  if (*(int *)(param_1 + 0x18) == -1) {
    iVar1 = -0x7ffbffb0;
  }
  else {
    iVar1 = FUN_004b4aaf(param_1);
    if (iVar1 == 0) {
      iVar1 = FUN_004b5357(param_1);
    }
  }
  return iVar1;
}


