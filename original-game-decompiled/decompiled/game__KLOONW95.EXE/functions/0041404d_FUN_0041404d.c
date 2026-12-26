
/* ==== FUN_0041404d @ 0041404d ==== 
 * signature: undefined __stdcall FUN_0041404d(void)
 * body: 0041404d-0041409e
 */

void FUN_0041404d(void)

{
  undefined1 uVar1;
  uint uVar2;
  uint *local_8;
  
  uVar1 = FUN_004becee(0);
  local_8 = (uint *)FUN_0050350c(0);
  FUN_004becee(uVar1);
  uVar2 = FUN_00436102((int *)&local_8,0x42495444);
  if ((int)uVar2 < 1) {
    FUN_00434ed7(&local_8);
  }
  else {
    FUN_00413fac((uint *)&stack0x00000004,local_8);
  }
  return;
}


