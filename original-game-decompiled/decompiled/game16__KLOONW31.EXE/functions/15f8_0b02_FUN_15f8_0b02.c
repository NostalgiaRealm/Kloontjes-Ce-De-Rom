
/* ==== FUN_15f8_0b02 @ 15f8:0b02 ==== 
 * signature: undefined __stdcall16far FUN_15f8_0b02(long param_1)
 * body: 15f8:0b02-15f8:0b41
 */

void __stdcall16far FUN_15f8_0b02(long param_1)

{
  uint uVar1;
  undefined2 unaff_SS;
  int local_6 [2];
  
  uVar1 = FUN_11c0_0bd4((ulong *)CONCAT22(unaff_SS,local_6),4,2);
  if ((char)uVar1 != '\0') {
    if (param_1 == 0xa2) {
      FUN_1550_008e(local_6[0]);
    }
    else {
      FUN_1550_00a8(local_6[0]);
    }
    FUN_1060_09cc((undefined4 *)0x0);
  }
  return;
}


