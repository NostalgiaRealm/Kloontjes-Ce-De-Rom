
/* ==== FUN_11b0_04e6 @ 11b0:04e6 ==== 
 * signature: undefined __stdcall16far FUN_11b0_04e6(undefined2 param_1, undefined2 param_2, char param_3, int * param_4, undefined2 param_5)
 * body: 11b0:04e6-11b0:06a0;11b0:06a2-11b0:06d8
 */

void __stdcall16far
FUN_11b0_04e6(undefined2 param_1,undefined2 param_2,char param_3,int *param_4,undefined2 param_5)

{
  int local_4;
  
  FUN_1148_18e4((undefined1 *)param_4,param_5);
  if (param_3 == '\0') {
    local_4 = param_4[1];
  }
  FUN_1148_18e4((undefined1 *)(param_4 + 1),param_5);
  if (param_3 == '\x01') {
    local_4 = param_4[1];
  }
  FUN_10c8_0276(param_4 + 2,param_5);
  FUN_1148_18e4((undefined1 *)(param_4 + 6),param_5);
  FUN_1148_18e4((undefined1 *)(param_4 + 7),param_5);
  FUN_1148_18e4((undefined1 *)(param_4 + 9),param_5);
  FUN_1148_18e4((undefined1 *)(param_4 + 10),param_5);
  FUN_1148_18e4((undefined1 *)(param_4 + 0xb),param_5);
  if (0x400 < local_4) {
    FUN_1148_18e4((undefined1 *)(param_4 + 0xd),param_5);
    FUN_1148_18e4((undefined1 *)(param_4 + 0xe),param_5);
    FUN_1148_190e((undefined1 *)(param_4 + 0x10),param_5);
    FUN_1148_18e4((undefined1 *)(param_4 + 0x12),param_5);
    FUN_1148_18e4((undefined1 *)(param_4 + 0x13),param_5);
    FUN_1148_190e((undefined1 *)(param_4 + 0x14),param_5);
    FUN_1148_190e((undefined1 *)(param_4 + 0x16),param_5);
    FUN_1148_190e((undefined1 *)(param_4 + 0x18),param_5);
    FUN_1148_18e4((undefined1 *)(param_4 + 0x1b),param_5);
    FUN_1148_18e4((undefined1 *)(param_4 + 0x1c),param_5);
    if (0x458 < local_4) {
      FUN_1148_18e4((undefined1 *)(param_4 + 0x1d),param_5);
      FUN_1148_190e((undefined1 *)(param_4 + 0x1e),param_5);
      FUN_1148_190e((undefined1 *)(param_4 + 0x20),param_5);
      if (0x459 < local_4) {
        FUN_1148_18e4((undefined1 *)(param_4 + 0x22),param_5);
        if (0x45a < local_4) {
          FUN_1148_18e4((undefined1 *)(param_4 + 0x23),param_5);
          FUN_1148_190e((undefined1 *)(param_4 + 0x24),param_5);
          if (local_4 < 0x4b1) {
            FUN_1148_190e((undefined1 *)(param_4 + 0x26),param_5);
          }
          else {
            FUN_1180_01ec(param_4 + 0x26,param_5);
          }
          if (0x53 < *param_4) {
            FUN_1148_18e4((undefined1 *)(param_4 + 0x28),param_5);
            FUN_1148_18e4((undefined1 *)(param_4 + 0x29),param_5);
          }
        }
      }
    }
  }
  return;
}


