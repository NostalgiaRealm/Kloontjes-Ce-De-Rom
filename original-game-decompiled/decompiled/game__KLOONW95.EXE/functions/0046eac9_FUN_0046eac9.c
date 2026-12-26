
/* ==== FUN_0046eac9 @ 0046eac9 ==== 
 * signature: undefined __stdcall FUN_0046eac9(short param_1, short * param_2)
 * body: 0046eac9-0046eb0d
 */

void FUN_0046eac9(short param_1,short *param_2)

{
  short sVar1;
  undefined4 uVar2;
  
  uVar2 = FUN_0046eabd();
  sVar1 = (short)uVar2;
  while ((param_1 < sVar1 &&
         ((param_2 == (short *)0x0 || (uVar2 = FUN_0046eaad(), *param_2 <= (short)uVar2))))) {
    FUN_0046ea98();
    FUN_00470e9d();
    uVar2 = FUN_0046eabd();
    sVar1 = (short)uVar2;
  }
  if (param_2 != (short *)0x0) {
    FUN_0046ea81((undefined4 *)param_2);
  }
  return;
}


