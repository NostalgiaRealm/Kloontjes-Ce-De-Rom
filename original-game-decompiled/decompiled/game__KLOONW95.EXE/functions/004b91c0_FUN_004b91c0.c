
/* ==== FUN_004b91c0 @ 004b91c0 ==== 
 * signature: undefined4 __stdcall FUN_004b91c0(int * param_1)
 * body: 004b91c0-004b91d6
 */

uint FUN_004b91c0(int *param_1)

{
  uint uVar1;
  
  uVar1 = 0;
  if ((param_1 == (int *)0x0) ||
     (uVar1 = CONCAT31((int3)((uint)param_1 >> 8),1), *param_1 != 0x50415448)) {
    uVar1 = uVar1 & 0xffffff00;
  }
  return uVar1;
}


