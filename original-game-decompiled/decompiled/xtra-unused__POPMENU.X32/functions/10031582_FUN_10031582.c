
/* ==== FUN_10031582 @ 10031582 ==== 
 * signature: float10 __fastcall FUN_10031582(char param_1)
 * body: 10031582-1003158b
 */

/* WARNING: Removing unreachable block (ram,0x100315a1) */

float10 __fastcall FUN_10031582(char param_1)

{
  float10 in_ST0;
  float10 fVar1;
  
  fVar1 = (float10)fpatan(ABS(in_ST0),(float10)1);
  if (param_1 != '\0') {
    fVar1 = -fVar1;
  }
  return fVar1;
}


