
/* ==== FUN_0049550c @ 0049550c ==== 
 * signature: undefined __stdcall FUN_0049550c(undefined4 * param_1)
 * body: 0049550c-00495541
 */

void FUN_0049550c(undefined4 *param_1)

{
  int *piVar1;
  
  if (*(char *)(DAT_0052e60a + 0x5f2b) == '\0') {
    piVar1 = *(int **)(DAT_0052e60a + 8);
  }
  else {
    piVar1 = *(int **)(DAT_0052e60a + 0xc);
  }
  FUN_004e794e(piVar1,*(int *)(DAT_0052e60a + 0xfac),0,param_1);
  return;
}


