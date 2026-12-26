
/* ==== FUN_13e0_00f2 @ 13e0:00f2 ==== 
 * signature: undefined4 * __stdcall16far FUN_13e0_00f2(undefined4 * param_1, undefined4 param_2)
 * body: 13e0:00f2-13e0:0120
 */

undefined4 * __stdcall16far FUN_13e0_00f2(undefined4 *param_1,undefined4 param_2)

{
  undefined4 *puVar1;
  undefined2 unaff_SS;
  undefined2 local_a [4];
  
  puVar1 = (undefined4 *)FUN_13e0_0122(local_a,32000,(int)param_2,(int)((ulong)param_2 >> 0x10));
  *param_1 = *puVar1;
  return param_1;
}


