
/* ==== FUN_15d0_9c22 @ 15d0:9c22 ==== 
 * signature: undefined4 * __stdcall16far FUN_15d0_9c22(undefined4 * param_1)
 * body: 15d0:9c22-15d0:9c81
 */

undefined4 * __stdcall16far FUN_15d0_9c22(undefined4 *param_1)

{
  undefined2 unaff_SS;
  undefined4 *puVar1;
  undefined4 local_12 [2];
  undefined4 local_a;
  undefined4 local_6;
  
  puVar1 = FUN_15d0_9bc2((undefined4 *)(*(int *)0x7864 + 0x10),*(undefined2 *)0x7866,
                         CONCAT22(*(undefined2 *)0x7866,*(int *)0x7864),
                         (undefined4 *)CONCAT22(unaff_SS,local_12));
  local_a = *puVar1;
  local_6 = ((undefined4 *)puVar1)[1];
  FUN_1610_6d3a((int *)&local_a,unaff_SS);
  FUN_1610_6d3a((int *)&local_6,unaff_SS);
  *param_1 = local_a;
  ((undefined4 *)param_1)[1] = local_6;
  return param_1;
}


