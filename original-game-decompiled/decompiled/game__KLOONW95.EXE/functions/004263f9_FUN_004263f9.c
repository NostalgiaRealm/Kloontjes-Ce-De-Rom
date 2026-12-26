
/* ==== FUN_004263f9 @ 004263f9 ==== 
 * signature: undefined4 __stdcall FUN_004263f9(int param_1, undefined4 * param_2)
 * body: 004263f9-0042641b
 */

uint FUN_004263f9(int param_1,undefined4 *param_2)

{
  uint uVar1;
  
  if (*(int *)(param_1 + 0x74) == 0) {
    uVar1 = param_1 & 0xffffff00;
  }
  else {
    if (param_2 != (undefined4 *)0x0) {
      param_1 = *(int *)(param_1 + 0x86);
      *param_2 = param_1;
    }
    uVar1 = CONCAT31((int3)((uint)param_1 >> 8),1);
  }
  return uVar1;
}


