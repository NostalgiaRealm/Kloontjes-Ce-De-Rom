
/* ==== FUN_00514c19 @ 00514c19 ==== 
 * signature: undefined1[10] __fastcall FUN_00514c19(char param_1)
 * body: 00514c19-00514c1c
 */

undefined1  [10] __fastcall FUN_00514c19(char param_1)

{
  float10 fVar1;
  undefined1 auVar2 [10];
  unkbyte10 in_ST0;
  
  if (param_1 == '\0') {
    fVar1 = (float10)log2(in_ST0);
    return (undefined1  [10])((float10)0.3010299956639812 * fVar1);
  }
  auVar2 = FUN_00517b76();
  return auVar2;
}


