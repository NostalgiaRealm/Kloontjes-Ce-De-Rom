
/* ==== FUN_004287b4 @ 004287b4 ==== 
 * signature: int __stdcall FUN_004287b4(char * param_1)
 * body: 004287b4-004287cf
 */

int FUN_004287b4(char *param_1)

{
  int iVar1;
  
  if (*param_1 == '\0') {
    iVar1 = FUN_004bcf47((int)(param_1 + 0x12));
  }
  else {
    iVar1 = **(int **)(param_1 + 0xe);
  }
  return iVar1;
}


