
/* ==== FUN_15d8_2dd8 @ 15d8:2dd8 ==== 
 * signature: undefined2 __stdcall16far FUN_15d8_2dd8(long param_1)
 * body: 15d8:2dd8-15d8:2e38;15d8:2e3a-15d8:2e46;15d8:2e48-15d8:2e54;15d8:2e56-15d8:2e62;15d8:2e64-15d8:2e8a
 */

undefined2 __stdcall16far FUN_15d8_2dd8(long param_1)

{
  int iVar1;
  int in_DX;
  undefined2 unaff_SS;
  uint local_a;
  int local_8;
  
  if ((param_1 != 0) && (iVar1 = FUN_1008_70e6(), in_DX != 0 || iVar1 != 0)) {
    FUN_1008_710e();
    FUN_1148_190e((undefined1 *)&local_a,unaff_SS);
    if (local_8 == 0x6d75) {
      if (local_a == 0x7369) {
        return 4;
      }
    }
    else if (local_8 == 0x736f) {
      if (local_a == 0x756e) {
        return 2;
      }
    }
    else if (local_8 == 0x7465) {
      if (local_a == 0x7874) {
        return 3;
      }
    }
    else if (local_a == 0x6465 && local_8 + 0x8997U == (uint)(local_a < 0x6465)) {
      return 1;
    }
  }
  return 0;
}


