
/* ==== FUN_1001e63c @ 1001e63c ==== 
 * signature: undefined4 __cdecl FUN_1001e63c(undefined4 * param_1, undefined4 * param_2, undefined4 * param_3, undefined4 * param_4)
 * body: 1001e63c-1001e838
 */

undefined4 __cdecl
FUN_1001e63c(undefined4 *param_1,undefined4 *param_2,undefined4 *param_3,undefined4 *param_4)

{
  int local_4c4;
  undefined1 local_4c0 [32];
  code *local_4a0;
  undefined4 local_49c;
  undefined4 *local_498;
  undefined4 local_488;
  int local_484 [144];
  int aiStack_244 [112];
  int aiStack_84 [24];
  int aiStack_24 [8];
  
  if (DAT_100309b8 == 0) {
    local_488 = 0x212;
    local_4a0 = FUN_1001e60b;
    local_49c = 0;
    local_498 = &local_488;
    for (local_4c4 = 0; local_4c4 < 0x90; local_4c4 = local_4c4 + 1) {
      local_484[local_4c4] = 8;
    }
    for (; local_4c4 < 0x100; local_4c4 = local_4c4 + 1) {
      local_484[local_4c4] = 9;
    }
    for (; local_4c4 < 0x118; local_4c4 = local_4c4 + 1) {
      local_484[local_4c4] = 7;
    }
    for (; local_4c4 < 0x120; local_4c4 = local_4c4 + 1) {
      local_484[local_4c4] = 8;
    }
    DAT_10034f8c = 7;
    FUN_1001dc70(local_484,0x120,0x101,0x100307c8,0x10030848,&DAT_10033ef4,&DAT_10034f8c,
                 (int)local_4c0);
    for (local_4c4 = 0; local_4c4 < 0x1e; local_4c4 = local_4c4 + 1) {
      local_484[local_4c4] = 5;
    }
    DAT_10034f88 = 5;
    FUN_1001dc70(local_484,0x1e,0,0x100308c8,0x10030940,&DAT_10033ef0,&DAT_10034f88,(int)local_4c0);
    DAT_100309b8 = 1;
  }
  *param_1 = DAT_10034f8c;
  *param_2 = DAT_10034f88;
  *param_3 = DAT_10033ef4;
  *param_4 = DAT_10033ef0;
  return 0;
}


