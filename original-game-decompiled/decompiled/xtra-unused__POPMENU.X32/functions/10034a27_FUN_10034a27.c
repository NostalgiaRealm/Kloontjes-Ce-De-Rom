
/* ==== FUN_10034a27 @ 10034a27 ==== 
 * signature: float10 __stdcall FUN_10034a27(void)
 * body: 10034a27-10034a65
 */

float10 FUN_10034a27(void)

{
  float10 fVar1;
  int unaff_EBP;
  unkbyte10 in_ST0;
  float10 fVar2;
  float10 in_ST1;
  
  *(unkbyte10 *)(unaff_EBP + -0x9e) = in_ST0;
  fVar1 = *(float10 *)(unaff_EBP + -0x9e);
  fVar2 = fVar1;
  if ((*(byte *)(unaff_EBP + -0x97) & 0x40) != 0) {
    *(float10 *)(unaff_EBP + -0x9e) = in_ST1;
    fVar2 = *(float10 *)(unaff_EBP + -0x9e);
    in_ST1 = fVar1;
    if ((*(byte *)(unaff_EBP + -0x97) & 0x40) != 0) {
      *(undefined1 *)(unaff_EBP + -0x90) = 7;
      goto LAB_10034a63;
    }
  }
  *(undefined1 *)(unaff_EBP + -0x90) = 1;
LAB_10034a63:
  return fVar2 + in_ST1;
}


