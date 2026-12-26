
/* ==== FUN_1360_0dae @ 1360:0dae ==== 
 * signature: undefined __stdcall16far FUN_1360_0dae(int param_1, uint * param_2)
 * body: 1360:0dae-1360:0e74
 */

void __stdcall16far FUN_1360_0dae(int param_1,uint *param_2)

{
  undefined2 unaff_SS;
  undefined4 local_6;
  
  FUN_1010_04d6((undefined4 *)CONCAT22(unaff_SS,&local_6));
  if ((param_1 == (int)local_6) && (param_2 == local_6._2_2_)) {
    local_6 = 0x1620f898;
  }
  FUN_1608_6fbe(param_1,param_2);
  if ((((-1 < *(int *)(param_1 + 6)) && (*(int *)(param_1 + 4) == 0)) &&
      (*(long *)(param_1 + 2) != 0x7fff)) &&
     ((*(int *)(param_1 + 4) != 0 || ((*(byte *)(param_1 + 3) & 0x80) == 0)))) {
    FUN_1328_02b6(1,*(ulong *)(param_1 + 2),CONCAT22(param_2,param_1));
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
  FUN_1250_0000(param_1,param_2);
  FUN_1608_6fbe((int)local_6,(uint *)((ulong)local_6 >> 0x10));
  return;
}


