
/* ==== FUN_1450_1900 @ 1450:1900 ==== 
 * signature: undefined __stdcall16far FUN_1450_1900(undefined1 * param_1, undefined2 param_2, byte param_3)
 * body: 1450:1900-1450:195f
 */

void __stdcall16far FUN_1450_1900(undefined1 *param_1,undefined2 param_2,byte param_3)

{
  undefined2 unaff_SS;
  undefined4 local_e;
  undefined1 local_9;
  undefined4 local_8;
  uint local_4;
  
  local_4 = (uint)param_3;
  FUN_1010_04d6((undefined4 *)CONCAT22(unaff_SS,&local_8));
  FUN_1608_6fbe((int)*(undefined4 *)0x7864,(uint *)((ulong)*(undefined4 *)0x7864 >> 0x10));
  FUN_1018_02d0((undefined4 *)CONCAT22(unaff_SS,&local_e),(uint *)CONCAT22(unaff_SS,&local_4));
  *param_1 = local_e._1_1_;
  param_1[1] = local_e._3_1_;
  param_1[2] = local_9;
  FUN_1608_6fbe((int)local_8,(uint *)((ulong)local_8 >> 0x10));
  return;
}


