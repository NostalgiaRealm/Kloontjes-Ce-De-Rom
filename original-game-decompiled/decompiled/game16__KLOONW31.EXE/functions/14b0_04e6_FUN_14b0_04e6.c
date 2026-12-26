
/* ==== FUN_14b0_04e6 @ 14b0:04e6 ==== 
 * signature: undefined4 __stdcall16far FUN_14b0_04e6(void)
 * body: 14b0:04e6-14b0:056a
 */

undefined4 __stdcall16far FUN_14b0_04e6(void)

{
  uint uVar1;
  uint uVar2;
  undefined2 uVar3;
  uint in_DX;
  uint uVar4;
  
  FUN_1008_6f2e();
  uVar1 = FUN_1008_7224();
  uVar4 = in_DX | uVar1;
  if (uVar4 == 0) {
    uVar2 = FUN_1008_7224();
    uVar4 = uVar4 | uVar2;
    if (uVar4 == 0) {
      uVar3 = FUN_1008_7224();
      return CONCAT22(uVar4,uVar3);
    }
  }
  return CONCAT22(in_DX,uVar1);
}


