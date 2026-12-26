
/* ==== FUN_10035040 @ 10035040 ==== 
 * signature: float10 __fastcall FUN_10035040(char param_1)
 * body: 10035040-10035046
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

float10 __fastcall FUN_10035040(char param_1)

{
  int unaff_EBP;
  float10 in_ST0;
  float10 fVar1;
  
  if (param_1 == '\0') {
    return SQRT(in_ST0);
  }
  fVar1 = _DAT_100441d0;
  if (*(char *)(unaff_EBP + -0x90) < '\x01') {
    *(undefined1 *)(unaff_EBP + -0x90) = 1;
  }
  return fVar1;
}


