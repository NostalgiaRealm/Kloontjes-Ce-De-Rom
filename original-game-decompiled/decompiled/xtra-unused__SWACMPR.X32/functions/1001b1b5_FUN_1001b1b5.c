
/* ==== FUN_1001b1b5 @ 1001b1b5 ==== 
 * signature: float10 __stdcall FUN_1001b1b5(void)
 * body: 1001b1b5-1001b1e6
 */

float10 FUN_1001b1b5(void)

{
  int iVar1;
  float10 in_ST0;
  float10 fVar2;
  float10 in_ST1;
  double local_78 [2];
  undefined4 uStack_64;
  
  uStack_64 = 0x1001b1c5;
  iVar1 = FUN_1001d8d0(SUB84((double)in_ST1,0),(int)((ulonglong)(double)in_ST1 >> 0x20),
                       SUB84((double)in_ST0,0),(uint)((ulonglong)(double)in_ST0 >> 0x20),
                       (undefined4 *)local_78);
  if (iVar1 != 0) {
    fVar2 = (float10)FUN_1001d8b9();
    return fVar2;
  }
  return (float10)local_78[0];
}


