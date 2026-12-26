
/* ==== FUN_1398_00f6 @ 1398:00f6 ==== 
 * signature: undefined __stdcall16far FUN_1398_00f6(undefined4 param_1)
 * body: 1398:00f6-1398:011e
 */

void __stdcall16far FUN_1398_00f6(long param_1)

{
  undefined2 uVar1;
  
  uVar1 = (undefined2)((ulong)param_1 >> 0x10);
  if ((param_1 != 0) && (*(long *)((int)param_1 + 0x124) != 0)) {
    FUN_1068_03a2(1,(long *)((int)param_1 + 0x124),uVar1);
  }
  return;
}


