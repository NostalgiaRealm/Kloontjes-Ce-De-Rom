
/* ==== FUN_15c8_81d8 @ 15c8:81d8 ==== 
 * signature: undefined __stdcall16far FUN_15c8_81d8(undefined4 param_1)
 * body: 15c8:81d8-15c8:823c
 */

/* WARNING: Removing unreachable block (ram,0x15c8820a) */

void __stdcall16far FUN_15c8_81d8(undefined4 param_1)

{
  undefined2 unaff_SS;
  uint *local_a;
  ulong local_6;
  
  local_a = FUN_1078_039c(0);
  local_6 = FUN_15d0_acb4(0x54585453,&local_a,unaff_SS);
  if (-1 < (long)local_6) {
    if (0x1c < (long)local_6) {
      local_6 = 0x1c;
    }
    FUN_1120_0a98(local_6,(undefined2 *)
                          CONCAT22((int)((ulong)param_1 >> 0x10),(undefined2 *)((int)param_1 + 0x18)
                                  ),*(undefined2 **)local_a);
  }
  FUN_1080_0d48((long *)(uint *)local_a,(int)((ulong)local_a >> 0x10));
  return;
}


