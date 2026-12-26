
/* ==== FUN_1608_58d4 @ 1608:58d4 ==== 
 * signature: undefined __stdcall16far FUN_1608_58d4(char param_1, int param_2, uint * param_3)
 * body: 1608:58d4-1608:5946
 */

void __stdcall16far FUN_1608_58d4(char param_1,int param_2,uint *param_3)

{
  undefined2 unaff_SS;
  undefined4 local_6;
  
  FUN_1010_04d6((undefined4 *)CONCAT22(unaff_SS,&local_6));
  FUN_1608_6fbe(param_2,param_3);
  if ((param_2 == DAT_1628_2710) && (param_3 == DAT_1628_2712)) {
    FUN_1380_0686((undefined4 *)CONCAT22(param_3,(undefined4 *)(param_2 + 0x10)));
    FUN_1278_0b78(param_2,param_3);
    if (param_1 != '\0') {
      FUN_1600_d9d0((ulong *)CONCAT22(param_3,(ulong *)(param_2 + 0x10)));
    }
    FUN_1278_15c6(param_2,param_3);
  }
  FUN_1608_6fbe((int)local_6,(uint *)((ulong)local_6 >> 0x10));
  return;
}


