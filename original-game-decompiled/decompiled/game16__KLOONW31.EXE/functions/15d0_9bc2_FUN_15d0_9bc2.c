
/* ==== FUN_15d0_9bc2 @ 15d0:9bc2 ==== 
 * signature: undefined4 * __stdcall16far FUN_15d0_9bc2(undefined4 * param_1, undefined2 param_2, undefined4 param_3, undefined4 * param_4)
 * body: 15d0:9bc2-15d0:9c21
 */

undefined4 * __stdcall16far
FUN_15d0_9bc2(undefined4 *param_1,undefined2 param_2,undefined4 param_3,undefined4 *param_4)

{
  undefined2 unaff_SS;
  undefined4 local_e;
  undefined4 local_a;
  undefined4 local_6;
  
  local_e = *param_1;
  local_a = param_1[1];
  FUN_1010_04d6((undefined4 *)CONCAT22(unaff_SS,&local_6));
  FUN_1608_6fbe((int)param_3,(uint *)((ulong)param_3 >> 0x10));
  FUN_11b8_0d4c((int *)&local_e,unaff_SS);
  FUN_11b8_0d4c((int *)&local_a,unaff_SS);
  FUN_1608_6fbe((int)local_6,(uint *)((ulong)local_6 >> 0x10));
  *param_4 = local_e;
  ((undefined4 *)param_4)[1] = local_a;
  return param_4;
}


