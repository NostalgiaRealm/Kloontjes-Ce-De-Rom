
/* ==== FUN_100371d4 @ 100371d4 ==== 
 * signature: undefined FUN_100371d4(void)
 * body: 100371d4-1003724e
 */

undefined4 FUN_100371d4(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  double dVar1;
  uint in_EAX;
  uint uVar2;
  float10 fVar3;
  int iStack00000004;
  undefined8 in_stack_00000000;
  
  iStack00000004 = (int)((ulonglong)in_stack_00000000 >> 0x20);
  uVar2 = FUN_10037bd0(iStack00000004,in_EAX);
  if ((uVar2 & 0x90) != 0) {
    return 0;
  }
  fVar3 = FUN_10037bb0((double)CONCAT44(param_3,param_2));
  if (fVar3 == (float10)(double)CONCAT44(param_3,param_2)) {
    dVar1 = (double)CONCAT44(param_3,param_2) * 0.5;
    fVar3 = FUN_10037bb0(dVar1);
    if (fVar3 == (float10)dVar1) {
      return 2;
    }
    return 1;
  }
  return 0;
}


