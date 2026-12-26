
/* ==== FUN_10026a15 @ 10026a15 ==== 
 * signature: float10 __stdcall FUN_10026a15(void)
 * body: 10026a15-10026a46
 */

float10 FUN_10026a15(void)

{
  int iVar1;
  float10 in_ST0;
  float10 fVar2;
  float10 in_ST1;
  double local_78 [2];
  undefined4 uStack_64;
  
  uStack_64 = 0x10026a25;
  iVar1 = FUN_10029314(SUB84((double)in_ST1,0),(int)((ulonglong)(double)in_ST1 >> 0x20),
                       SUB84((double)in_ST0,0),(int)((ulonglong)(double)in_ST0 >> 0x20),
                       (undefined4 *)local_78);
  if (iVar1 != 0) {
    fVar2 = (float10)FUN_10029291();
    return fVar2;
  }
  return (float10)local_78[0];
}


