
/* ==== FUN_004bcf47 @ 004bcf47 ==== 
 * signature: int __stdcall FUN_004bcf47(int param_1)
 * body: 004bcf47-004bcf5e
 */

int FUN_004bcf47(int param_1)

{
  int iVar1;
  
  if (*(short *)(param_1 + 8) < 0) {
    iVar1 = **(int **)(param_1 + 4);
  }
  else {
    iVar1 = param_1 + 4;
  }
  return iVar1;
}


