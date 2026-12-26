
/* ==== FUN_15e8_5e54 @ 15e8:5e54 ==== 
 * signature: undefined2 __cdecl16far FUN_15e8_5e54(void)
 * body: 15e8:5e54-15e8:5eee;15e8:5ef0-15e8:5ef8;15e8:5efa-15e8:5f11
 */

undefined2 __cdecl16far FUN_15e8_5e54(void)

{
  undefined2 uVar1;
  undefined1 extraout_AH;
  uint uVar2;
  undefined2 unaff_SS;
  byte local_16 [8];
  byte local_e [8];
  int local_6;
  int local_4;
  
  uVar1 = FUN_15e8_986a(&local_4,unaff_SS,local_e,unaff_SS);
  if (((char)uVar1 != '\0') && (local_4 == 0x1bb)) {
    uVar1 = FUN_15e8_986a(&local_6,unaff_SS,local_16,unaff_SS);
    if (((char)uVar1 != '\0') && ((0x1b < local_6 && (local_6 < 0x20)))) {
      uVar1 = FUN_15e8_986a(&local_4,unaff_SS,local_e,unaff_SS);
      if (((char)uVar1 != '\0') && (local_4 == 0x3c)) {
        FUN_15e8_99d6(-0x7514 - local_6);
        FUN_15e8_99d6(0);
        FUN_15e8_99d6(0);
        FUN_15e8_99d6(0);
        FUN_15e8_99d6(0);
        FUN_15e8_99d6(0);
        FUN_15e8_99d6(0);
        FUN_15e8_99d6(0);
        return CONCAT11(extraout_AH,1);
      }
      uVar2 = FUN_15e8_97c4(0x12);
      goto LAB_15e8_5f0e;
    }
    FUN_15e8_98ca((undefined4 *)CONCAT22(unaff_SS,local_16));
  }
  uVar2 = FUN_15e8_98ca((undefined4 *)CONCAT22(unaff_SS,local_e));
LAB_15e8_5f0e:
  return uVar2 & 0xff00;
}


