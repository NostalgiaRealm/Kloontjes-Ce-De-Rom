
/* ==== FUN_1610_ba02 @ 1610:ba02 ==== 
 * signature: uint * __cdecl16far FUN_1610_ba02(void)
 * body: 1610:ba02-1610:bb3b
 */

uint * __cdecl16far FUN_1610_ba02(void)

{
  undefined2 unaff_SS;
  uint *local_26;
  undefined2 local_22;
  undefined2 local_20;
  undefined2 local_1e;
  undefined2 local_1c;
  int local_1a;
  undefined2 local_18;
  undefined2 local_16;
  undefined2 local_14;
  undefined2 local_12;
  undefined2 local_10;
  undefined2 local_e;
  undefined2 local_c;
  undefined2 local_a;
  undefined2 local_8;
  undefined1 local_6;
  undefined1 local_5;
  
  local_22 = 0;
  local_20 = 0;
  local_18 = 0x14;
  local_16 = 0;
  local_14 = 0x14;
  local_12 = 0;
  local_10 = 0;
  local_e = 0;
  local_c = 0xb;
  local_a = 0x18;
  local_8 = 0x7e;
  local_6 = 0;
  local_5 = 0;
  local_26 = FUN_1610_fc3c(-3,0,0,0,0,0xc,0);
  if (local_26 == (uint *)0x0) {
    local_26._0_2_ = (uint *)0x0;
  }
  else {
    local_1a = FUN_1618_0000(0x14,0,&local_18,unaff_SS,0,0,(int *)local_26);
    if (local_1a == 0) {
      local_1e = 0;
      local_1c = 0;
      local_1a = FUN_1618_0000(4,0,&local_1e,unaff_SS,1,0,(int *)local_26);
      if (local_1a == 0) {
        local_1a = FUN_1610_bfea(0x200,0,(int *)(uint *)local_26,(int)((ulong)local_26 >> 0x10));
      }
    }
    if (local_1a == 0) {
      local_1a = FUN_1618_0000(4,0,&local_22,unaff_SS,2,0,(int *)local_26);
      FUN_1618_0000(0,0,(undefined2 *)0x0,0,2,0,(int *)local_26);
    }
    if (local_1a != 0) {
      FUN_1068_03a2(0,(long *)&local_26,unaff_SS);
    }
  }
  return (uint *)local_26;
}


