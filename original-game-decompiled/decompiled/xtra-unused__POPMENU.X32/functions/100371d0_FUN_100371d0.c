
/* ==== FUN_100371d0 @ 100371d0 ==== 
 * signature: undefined4 __stdcall FUN_100371d0(undefined4 param_1, undefined4 param_2)
 * body: 100371d0-100371d0
 */

undefined4 FUN_100371d0(int param_1,uint param_2)

{
  double dVar1;
  uint uVar2;
  float10 fVar3;
  undefined4 in_stack_0000000c;
  undefined4 in_stack_00000010;
  
  uVar2 = FUN_10037bd0(param_1,param_2);
  if ((uVar2 & 0x90) != 0) {
    return 0;
  }
  fVar3 = FUN_10037bb0((double)CONCAT44(in_stack_00000010,in_stack_0000000c));
  if (fVar3 == (float10)(double)CONCAT44(in_stack_00000010,in_stack_0000000c)) {
    dVar1 = (double)CONCAT44(in_stack_00000010,in_stack_0000000c) * 0.5;
    fVar3 = FUN_10037bb0(dVar1);
    if (fVar3 == (float10)dVar1) {
      return 2;
    }
    return 1;
  }
  return 0;
}


