
/* ==== FUN_10034fa2 @ 10034fa2 ==== 
 * signature: float10 __fastcall FUN_10034fa2(char param_1)
 * body: 10034fa2-10034fab
 */

/* WARNING: Removing unreachable block (ram,0x10034fc1) */

float10 __fastcall FUN_10034fa2(char param_1)

{
  float10 in_ST0;
  float10 fVar1;
  
  fVar1 = (float10)fpatan(ABS(in_ST0),(float10)1);
  if (param_1 != '\0') {
    fVar1 = -fVar1;
  }
  return fVar1;
}


