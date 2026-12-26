
/* ==== FUN_15d0_e1ca @ 15d0:e1ca ==== 
 * signature: undefined2 __stdcall16far FUN_15d0_e1ca(long param_1, long param_2, long param_3, long param_4)
 * body: 15d0:e1ca-15d0:e20c;15d0:e20e-15d0:e268;15d0:e26a-15d0:e284;15d0:e286-15d0:e28b
 */

/* WARNING: Removing unreachable block (ram,0x15d0e222) */

undefined2 __stdcall16far FUN_15d0_e1ca(long param_1,long param_2,long param_3,long param_4)

{
  if (((param_2 <= param_4) || (param_2 <= param_3)) && (param_4 <= param_1)) {
    if ((((int)param_2 == (int)param_4) && (param_2._2_2_ == param_4._2_2_)) && (param_1 == param_3)
       ) {
      return 1;
    }
    if ((param_2 <= param_4) && (param_4 <= param_1)) {
      return 2;
    }
    if (((param_2 <= param_3) && (param_3._2_2_ <= param_1._2_2_)) &&
       ((param_3._2_2_ < param_1._2_2_ || ((uint)param_3 <= (uint)param_1)))) {
      return 3;
    }
    if ((param_4 < param_2) && (param_1 < param_3)) {
      return 5;
    }
    if ((param_2 < param_4) && (param_3 < param_1)) {
      return 4;
    }
  }
  return 0;
}


