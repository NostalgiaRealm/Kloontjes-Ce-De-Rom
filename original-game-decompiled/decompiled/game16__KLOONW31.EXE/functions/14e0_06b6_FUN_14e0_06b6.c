
/* ==== FUN_14e0_06b6 @ 14e0:06b6 ==== 
 * signature: undefined __stdcall16far FUN_14e0_06b6(undefined4 * param_1, uint param_2)
 * body: 14e0:06b6-14e0:06e6;14e0:06e8-14e0:078a
 */

void __stdcall16far FUN_14e0_06b6(undefined4 *param_1,uint param_2)

{
  undefined2 unaff_SS;
  byte local_108 [262];
  
  local_108[1] = 0;
  local_108[0] = 0;
  if (param_2 == 0) {
    FUN_14f0_0386((char *)CONCAT22(unaff_SS,local_108),0xad,(undefined4 *)*(undefined4 *)0xbcce);
  }
  else {
    if ((param_2 & 1) != 0) {
      FUN_15e0_45a0(local_108,unaff_SS,0xae);
    }
    if ((param_2 & 2) != 0) {
      FUN_15e0_45a0(local_108,unaff_SS,0xaf);
    }
    if ((param_2 & 4) != 0) {
      FUN_15e0_45a0(local_108,unaff_SS,0xb0);
    }
    if ((param_2 & 8) != 0) {
      FUN_15e0_45a0(local_108,unaff_SS,0xb1);
    }
    if ((param_2 & 0x10) != 0) {
      FUN_15e0_45a0(local_108,unaff_SS,0xb2);
    }
    if ((param_2 & 0x20) != 0) {
      FUN_15e0_45a0(local_108,unaff_SS,0xb3);
    }
    if ((param_2 & 0x40) != 0) {
      FUN_15e0_45a0(local_108,unaff_SS,0xb4);
    }
  }
  FUN_10b0_0ee6((byte *)CONCAT22(unaff_SS,local_108),(undefined4 *)param_1,
                (int)((ulong)param_1 >> 0x10));
  return;
}


