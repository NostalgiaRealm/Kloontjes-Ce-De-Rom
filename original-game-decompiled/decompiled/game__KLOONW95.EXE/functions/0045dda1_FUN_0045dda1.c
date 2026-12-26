
/* ==== FUN_0045dda1 @ 0045dda1 ==== 
 * signature: undefined __stdcall FUN_0045dda1(short * param_1, char param_2)
 * body: 0045dda1-0045def5
 */

void FUN_0045dda1(short *param_1,char param_2)

{
  short local_2;
  
  FUN_00410019((undefined1 *)param_1);
  if (param_2 == '\0') {
    local_2 = param_1[1];
  }
  FUN_00410019((undefined1 *)(param_1 + 1));
  if (param_2 == '\x01') {
    local_2 = param_1[1];
  }
  FUN_00410047((undefined1 *)(param_1 + 2));
  FUN_00410019((undefined1 *)(param_1 + 6));
  FUN_00410019((undefined1 *)(param_1 + 7));
  FUN_00410019((undefined1 *)(param_1 + 9));
  FUN_00410019((undefined1 *)(param_1 + 10));
  FUN_00410019((undefined1 *)(param_1 + 0xb));
  if (0x400 < local_2) {
    FUN_00410019((undefined1 *)(param_1 + 0xd));
    FUN_00410019((undefined1 *)(param_1 + 0xe));
    FUN_0041002a((undefined1 *)(param_1 + 0x10));
    FUN_00410019((undefined1 *)(param_1 + 0x12));
    FUN_00410019((undefined1 *)(param_1 + 0x13));
    FUN_0041002a((undefined1 *)(param_1 + 0x14));
    FUN_0041002a((undefined1 *)(param_1 + 0x16));
    FUN_0041002a((undefined1 *)(param_1 + 0x18));
    FUN_00410019((undefined1 *)(param_1 + 0x1b));
    FUN_00410019((undefined1 *)(param_1 + 0x1c));
    if (0x458 < local_2) {
      FUN_00410019((undefined1 *)(param_1 + 0x1d));
      FUN_0041002a((undefined1 *)(param_1 + 0x1e));
      FUN_0041002a((undefined1 *)(param_1 + 0x20));
      if ((0x459 < local_2) && (FUN_00410019((undefined1 *)(param_1 + 0x22)), 0x45a < local_2)) {
        FUN_00410019((undefined1 *)(param_1 + 0x23));
        FUN_0041002a((undefined1 *)(param_1 + 0x24));
        if (local_2 < 0x4b1) {
          FUN_0041002a((undefined1 *)(param_1 + 0x26));
        }
        else {
          FUN_004175ce(param_1 + 0x26);
        }
        if (0x53 < *param_1) {
          FUN_00410019((undefined1 *)(param_1 + 0x28));
          FUN_00410019((undefined1 *)(param_1 + 0x29));
        }
      }
    }
  }
  return;
}


