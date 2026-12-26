
/* ==== FUN_0042861d @ 0042861d ==== 
 * signature: int __stdcall FUN_0042861d(char * param_1)
 * body: 0042861d-0042863e
 */

int FUN_0042861d(char *param_1)

{
  int iVar1;
  
  if (*param_1 == '\0') {
    if (*(int **)(param_1 + 0x16) == (int *)0x0) {
      iVar1 = 0;
    }
    else {
      iVar1 = FUN_00428e91(*(int **)(param_1 + 0x16));
    }
  }
  else {
    iVar1 = *(int *)(param_1 + 10);
  }
  return iVar1;
}


