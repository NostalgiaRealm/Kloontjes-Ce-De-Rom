
/* ==== FUN_15e8_c064 @ 15e8:c064 ==== 
 * signature: uint __stdcall16far FUN_15e8_c064(long param_1, int param_2, int param_3)
 * body: 15e8:c064-15e8:c1ed
 */

uint __stdcall16far FUN_15e8_c064(long param_1,int param_2,int param_3)

{
  uint uVar1;
  undefined2 unaff_SS;
  long local_1a;
  long local_16;
  long local_12;
  undefined4 local_e;
  ulong local_a;
  long local_6;
  
  uVar1 = FUN_15d0_1126(param_1,CONCAT22(param_3,param_2));
  if (((((uVar1 == 0) && (uVar1 = FUN_15d0_1324(8,param_2,param_3), uVar1 == 0)) &&
       (uVar1 = FUN_15d0_11c0(4,(undefined2 *)CONCAT22(unaff_SS,&local_e),param_2,param_3),
       uVar1 == 0)) &&
      ((uVar1 = FUN_15d0_1324(0x1c,param_2,param_3), uVar1 == 0 &&
       (uVar1 = FUN_15d0_11c0(4,(undefined2 *)CONCAT22(unaff_SS,&local_12),param_2,param_3),
       uVar1 == 0)))) &&
     (uVar1 = FUN_15d0_11c0(4,(undefined2 *)CONCAT22(unaff_SS,&local_16),param_2,param_3),
     uVar1 == 0)) {
    local_e = FUN_1148_1bb8(local_e);
    local_12 = FUN_1148_1bb8(local_12);
    local_16 = FUN_1148_1bb8(local_16);
    if (((local_12 == -1) || (uVar1 = FUN_15c8_f020(local_12,CONCAT22(param_3,param_2)), uVar1 == 0)
        ) && ((local_16 == -1 ||
              (uVar1 = FUN_15c8_f020(local_16,CONCAT22(param_3,param_2)), uVar1 == 0)))) {
      local_6 = 0;
      if ((-1 < local_e) && ((0 < local_e._2_2_ || ((int)local_e != 0)))) {
        local_a = 0x56;
        do {
          uVar1 = FUN_15d0_1324(local_a,param_2,param_3);
          if (uVar1 != 0) {
            return uVar1;
          }
          uVar1 = FUN_15d0_11c0(4,(undefined2 *)CONCAT22(unaff_SS,&local_1a),param_2,param_3);
          if (uVar1 != 0) {
            return uVar1;
          }
          local_1a = FUN_1148_1bb8(local_1a);
          if ((local_1a != -1) &&
             (uVar1 = FUN_15c8_f020(local_1a,CONCAT22(param_3,param_2)), uVar1 != 0)) {
            return uVar1;
          }
          local_a = local_a + 0xc;
          local_6 = local_6 + 1;
        } while (local_6 < local_e);
      }
      uVar1 = FUN_15d0_1798(CONCAT22(param_3,param_2));
    }
  }
  return uVar1;
}


