
/* ==== FUN_00514c2d @ 00514c2d ==== 
 * signature: float10 __stdcall FUN_00514c2d(void)
 * body: 00514c2d-00514c61
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

float10 FUN_00514c2d(void)

{
  int iVar1;
  char extraout_CL;
  char extraout_CH;
  int unaff_EBP;
  float10 fVar2;
  
  iVar1 = FUN_00514d01();
  if (extraout_CL == '\0') {
    fVar2 = (float10)0;
    if ((iVar1 == 1) && (extraout_CH != '\0')) {
      fVar2 = -fVar2;
    }
  }
  else {
    *(undefined1 *)(unaff_EBP + -0x90) = 2;
    fVar2 = _DAT_0052c120;
    if ((iVar1 == 1) && (extraout_CH != '\0')) {
      fVar2 = -_DAT_0052c120;
    }
  }
  return fVar2;
}


