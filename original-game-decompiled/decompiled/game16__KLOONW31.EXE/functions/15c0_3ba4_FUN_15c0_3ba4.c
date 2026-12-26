
/* ==== FUN_15c0_3ba4 @ 15c0:3ba4 ==== 
 * signature: undefined __stdcall16far FUN_15c0_3ba4(undefined4 param_1)
 * body: 15c0:3ba4-15c0:3bff
 */

void __stdcall16far FUN_15c0_3ba4(undefined4 param_1)

{
  undefined2 unaff_SS;
  undefined4 local_e;
  undefined4 local_a;
  undefined4 local_6;
  
  local_e = *(undefined4 *)((int)param_1 + 0x10);
  local_a = *(undefined4 *)((int)param_1 + 0x14);
  FUN_1010_04d6((undefined4 *)CONCAT22(unaff_SS,&local_6));
  FUN_1608_6fbe((int)param_1,param_1._2_2_);
  local_e = CONCAT22(local_a._2_2_ + -0x10,(int)local_a + -0x10);
  FUN_1380_0686((undefined4 *)CONCAT22(unaff_SS,&local_e));
  FUN_1608_6fbe((int)local_6,(uint *)((ulong)local_6 >> 0x10));
  return;
}


