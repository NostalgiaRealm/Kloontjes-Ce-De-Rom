
/* ==== FUN_0041502c @ 0041502c ==== 
 * signature: undefined __stdcall FUN_0041502c(int * param_1, char param_2)
 * body: 0041502c-00415052
 */

void FUN_0041502c(int *param_1,char param_2)

{
  int iVar1;
  
  if ((*param_1 == 0) && (param_2 != '\0')) {
    iVar1 = FUN_004fb5d4(0x20,0,0);
    if (iVar1 != 0) {
      *param_1 = iVar1;
    }
  }
  return;
}


