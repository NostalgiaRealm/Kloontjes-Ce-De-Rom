
/* ==== FUN_1001b0ad @ 1001b0ad ==== 
 * signature: float10 __stdcall FUN_1001b0ad(void)
 * body: 1001b0ad-1001b0e1
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

float10 FUN_1001b0ad(void)

{
  int iVar1;
  char extraout_CL;
  char extraout_CH;
  int unaff_EBP;
  float10 fVar2;
  
  iVar1 = FUN_1001b181();
  if (extraout_CL == '\0') {
    fVar2 = (float10)0;
    if ((iVar1 == 1) && (extraout_CH != '\0')) {
      fVar2 = -fVar2;
    }
  }
  else {
    *(undefined1 *)(unaff_EBP + -0x90) = 2;
    fVar2 = _DAT_10033510;
    if ((iVar1 == 1) && (extraout_CH != '\0')) {
      fVar2 = -_DAT_10033510;
    }
  }
  return fVar2;
}


