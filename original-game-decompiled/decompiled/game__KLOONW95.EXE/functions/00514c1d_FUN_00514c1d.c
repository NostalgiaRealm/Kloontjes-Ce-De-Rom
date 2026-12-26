
/* ==== FUN_00514c1d @ 00514c1d ==== 
 * signature: undefined1[10] __fastcall FUN_00514c1d(char param_1)
 * body: 00514c1d-00514c27
 */

undefined1  [10] __fastcall FUN_00514c1d(char param_1)

{
  float10 fVar1;
  undefined1 auVar2 [10];
  unkbyte10 in_ST0;
  
  if (param_1 == '\0') {
    fVar1 = (float10)log2(in_ST0);
    return (undefined1  [10])((float10)0.6931471805599453 * fVar1);
  }
  auVar2 = FUN_00517b76();
  return auVar2;
}


