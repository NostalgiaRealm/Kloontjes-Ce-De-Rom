
/* ==== FUN_15d0_a206 @ 15d0:a206 ==== 
 * signature: undefined __stdcall16far FUN_15d0_a206(int param_1)
 * body: 15d0:a206-15d0:a238;15d0:a23a-15d0:a253
 */

void __stdcall16far FUN_15d0_a206(int param_1)

{
  undefined2 unaff_SS;
  byte local_a [8];
  
  if ((-1 < param_1) && (param_1 < 0x41)) {
    if (param_1 < 0x39) {
      FUN_10c0_006c(param_1,0x103,(undefined4 *)CONCAT22(unaff_SS,local_a));
      FUN_10b8_06d6((byte *)CONCAT22(unaff_SS,local_a));
      return;
    }
    if (*(char *)0x784e != '\0') {
      FUN_14a8_0b48(param_1 + -0x38);
    }
  }
  return;
}


