
/* ==== FUN_15c8_3fd0 @ 15c8:3fd0 ==== 
 * signature: undefined __stdcall16far FUN_15c8_3fd0(undefined4 param_1, undefined2 * param_2, long param_3)
 * body: 15c8:3fd0-15c8:4016
 */

void __stdcall16far FUN_15c8_3fd0(undefined4 param_1,undefined2 *param_2,long param_3)

{
  undefined2 uVar1;
  
  uVar1 = (undefined2)((ulong)param_1 >> 0x10);
  if (*(long *)((int)param_1 + 0x48) == 2) {
    FUN_15c0_8710(param_3 / *(long *)((int)param_1 + 0x48),param_2);
  }
  return;
}


