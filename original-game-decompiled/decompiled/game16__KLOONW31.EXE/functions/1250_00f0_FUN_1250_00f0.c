
/* ==== FUN_1250_00f0 @ 1250:00f0 ==== 
 * signature: undefined __stdcall16far FUN_1250_00f0(int param_1, uint * param_2)
 * body: 1250:00f0-1250:022a
 */

void __stdcall16far FUN_1250_00f0(int param_1,uint *param_2)

{
  undefined2 unaff_SS;
  undefined4 local_6;
  
  FUN_1010_04d6((undefined4 *)CONCAT22(unaff_SS,&local_6));
  if ((param_1 == (int)local_6) && (param_2 == local_6._2_2_)) {
    local_6 = 0x1620f898;
  }
  FUN_1608_6fbe(param_1,param_2);
  if ((*(byte *)*(undefined4 *)&DAT_1628_0f7e & 0x80) != 0) {
    *(undefined2 *)&DAT_1628_0f72 = 1;
  }
  if (*(long *)(param_1 + 0x1c) != 0) {
    FUN_1060_0834((ulong *)(ulong *)*(undefined4 *)(param_1 + 0x1c),
                  (int)((ulong)*(undefined4 *)(param_1 + 0x1c) >> 0x10));
    *(undefined4 *)(param_1 + 0x1c) = 0;
  }
  if (*(long *)(param_1 + 0x18) != 0) {
    FUN_1060_0834((ulong *)(ulong *)*(undefined4 *)(param_1 + 0x18),
                  (int)((ulong)*(undefined4 *)(param_1 + 0x18) >> 0x10));
    *(undefined4 *)(param_1 + 0x18) = 0;
  }
  FUN_1130_0c8e((long *)(long *)*(undefined4 *)(param_1 + 8),
                (int)((ulong)*(undefined4 *)(param_1 + 8) >> 0x10));
  *(undefined4 *)(param_1 + 8) = 0;
  FUN_10e0_0000((long *)*(undefined4 *)(param_1 + 0x20));
  *(undefined4 *)(param_1 + 0x20) = 0;
  FUN_10e0_0000((long *)*(undefined4 *)(param_1 + 0x3a));
  *(undefined4 *)(param_1 + 0x3a) = 0;
  FUN_10e0_0000((long *)*(undefined4 *)(param_1 + 0x3e));
  *(undefined4 *)(param_1 + 0x3e) = 0;
  if (*(long *)(param_1 + 2) != 0) {
    *(undefined4 *)((int)*(undefined4 *)*(undefined4 *)(param_1 + 2) + 0x2a) = 0;
  }
  FUN_1250_0000(param_1,param_2);
  FUN_1080_090a((long *)*(undefined4 *)(param_1 + 2));
  *(undefined4 *)(param_1 + 2) = 0;
  if ((param_1 != -0x768) || (param_2 != (uint *)&UINT_1628_1620)) {
    FUN_1608_6fbe((int)local_6,(uint *)((ulong)local_6 >> 0x10));
  }
  return;
}


