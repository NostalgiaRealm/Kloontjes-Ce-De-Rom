
/* ==== FUN_15d8_47fa @ 15d8:47fa ==== 
 * signature: undefined2 __stdcall16far FUN_15d8_47fa(void)
 * body: 15d8:47fa-15d8:484f
 */

undefined2 __stdcall16far FUN_15d8_47fa(void)

{
  undefined2 uVar1;
  undefined2 in_DX;
  undefined4 uStack_12;
  undefined4 uStack_a;
  
  uVar1 = FUN_1008_6f2e();
  uStack_a = CONCAT22(in_DX,uVar1);
  uVar1 = FUN_1008_7032();
  uStack_12 = CONCAT22(in_DX,uVar1);
  return (int)((uStack_12 * 1000) / uStack_a);
}


