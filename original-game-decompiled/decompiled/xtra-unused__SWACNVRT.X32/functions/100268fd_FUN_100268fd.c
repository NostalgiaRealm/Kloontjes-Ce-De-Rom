
/* ==== FUN_100268fd @ 100268fd ==== 
 * signature: undefined1[10] __fastcall FUN_100268fd(char param_1)
 * body: 100268fd-10026907
 */

undefined1  [10] __fastcall FUN_100268fd(char param_1)

{
  float10 fVar1;
  undefined1 auVar2 [10];
  unkbyte10 in_ST0;
  
  if (param_1 == '\0') {
    fVar1 = (float10)log2(in_ST0);
    return (undefined1  [10])((float10)0.6931471805599453 * fVar1);
  }
  auVar2 = FUN_1002927e();
  return auVar2;
}


