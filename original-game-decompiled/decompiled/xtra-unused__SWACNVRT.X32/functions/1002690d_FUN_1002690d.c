
/* ==== FUN_1002690d @ 1002690d ==== 
 * signature: float10 __stdcall FUN_1002690d(void)
 * body: 1002690d-10026941
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

float10 FUN_1002690d(void)

{
  int iVar1;
  char extraout_CL;
  char extraout_CH;
  int unaff_EBP;
  float10 fVar2;
  
  iVar1 = FUN_100269e1();
  if (extraout_CL == '\0') {
    fVar2 = (float10)0;
    if ((iVar1 == 1) && (extraout_CH != '\0')) {
      fVar2 = -fVar2;
    }
  }
  else {
    *(undefined1 *)(unaff_EBP + -0x90) = 2;
    fVar2 = _DAT_1008d19c;
    if ((iVar1 == 1) && (extraout_CH != '\0')) {
      fVar2 = -_DAT_1008d19c;
    }
  }
  return fVar2;
}


