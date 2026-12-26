
/* ==== FUN_004e6bb2 @ 004e6bb2 ==== 
 * signature: undefined4 __stdcall FUN_004e6bb2(int * param_1)
 * body: 004e6bb2-004e6bcd
 */

undefined4 FUN_004e6bb2(int *param_1)

{
  int *piVar1;
  uint uVar2;
  
  uVar2 = 0;
  if (param_1 != (int *)0x0) {
    piVar1 = (int *)FUN_004591b0(param_1,0);
    uVar2 = (uint)piVar1 & 0xffffff00;
    if (*piVar1 != 0x14) {
      return uVar2;
    }
  }
  return CONCAT31((int3)(uVar2 >> 8),1);
}


