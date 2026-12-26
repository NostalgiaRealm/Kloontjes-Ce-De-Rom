
/* ==== FUN_1001b09d @ 1001b09d ==== 
 * signature: undefined1[10] __fastcall FUN_1001b09d(char param_1)
 * body: 1001b09d-1001b0a7
 */

undefined1  [10] __fastcall FUN_1001b09d(char param_1)

{
  float10 fVar1;
  undefined1 auVar2 [10];
  unkbyte10 in_ST0;
  
  if (param_1 == '\0') {
    fVar1 = (float10)log2(in_ST0);
    return (undefined1  [10])((float10)0.6931471805599453 * fVar1);
  }
  auVar2 = FUN_1001d8a6();
  return auVar2;
}


