
/* ==== FUN_15e0_e942 @ 15e0:e942 ==== 
 * signature: undefined4 __stdcall16far FUN_15e0_e942(undefined4 param_1)
 * body: 15e0:e942-15e0:e959
 */

undefined4 __stdcall16far FUN_15e0_e942(undefined4 param_1)

{
  undefined2 uVar1;
  
  uVar1 = (undefined2)((ulong)param_1 >> 0x10);
  return CONCAT22(*(undefined2 *)((int)param_1 + 4),*(undefined2 *)((int)param_1 + 2));
}


