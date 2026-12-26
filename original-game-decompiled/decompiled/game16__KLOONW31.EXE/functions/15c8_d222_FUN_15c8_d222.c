
/* ==== FUN_15c8_d222 @ 15c8:d222 ==== 
 * signature: int __stdcall16far FUN_15c8_d222(undefined4 param_1)
 * body: 15c8:d222-15c8:d252;15c8:d254-15c8:d2d2
 */

int __stdcall16far FUN_15c8_d222(undefined4 param_1)

{
  int iVar1;
  undefined2 unaff_SS;
  undefined4 local_2c;
  int local_28;
  undefined1 local_12 [4];
  undefined4 local_e;
  undefined4 *local_a;
  long local_6;
  
  local_6 = 0;
  if (*(long *)((int)param_1 + 0x56) == 0) {
    if (*(long *)((int)param_1 + 0x4a) != -1) {
      FUN_15c8_d856(*(long *)((int)param_1 + 0x4a),(int)param_1,param_1._2_2_);
    }
  }
  else if (*(char *)((int)param_1 + 0x6a) != '\0') {
    *(undefined1 *)((int)param_1 + 0x6a) = 0;
    local_6 = FUN_15c8_d720((undefined4 *)CONCAT22(unaff_SS,&local_e),
                            (undefined4 **)CONCAT22(unaff_SS,&local_a),
                            (undefined4 *)CONCAT22(unaff_SS,&local_2c),
                            *(long *)((int)param_1 + 0x4a),(int)param_1,param_1._2_2_);
    if (local_6 == 0) {
      local_6 = FUN_15c8_bba8((long)CONCAT22(unaff_SS,local_12),0,0,
                              (undefined4 *)*(undefined4 *)((int)param_1 + 0x56),
                              (undefined4 *)*(undefined4 *)((int)param_1 + 0x52),local_28,local_a);
    }
  }
  iVar1 = FUN_15d0_184a(param_1);
  if (local_6 != 0) {
    iVar1 = FUN_1410_0000((int)local_6,(int)((ulong)local_6 >> 0x10));
    return iVar1;
  }
  return iVar1;
}


