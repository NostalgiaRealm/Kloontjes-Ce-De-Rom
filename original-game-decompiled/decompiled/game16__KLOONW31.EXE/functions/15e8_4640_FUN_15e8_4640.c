
/* ==== FUN_15e8_4640 @ 15e8:4640 ==== 
 * signature: undefined __cdecl16far FUN_15e8_4640(void)
 * body: 15e8:4640-15e8:4674;15e8:4676-15e8:4682;15e8:4684-15e8:469c;15e8:469e-15e8:46c4;15e8:46c6-15e8:4752;15e8:4754-15e8:47a8
 */

void __cdecl16far FUN_15e8_4640(void)

{
  undefined2 uVar1;
  uint uVar2;
  undefined2 unaff_SS;
  long local_10;
  long local_c;
  undefined1 local_8 [2];
  int iStack_6;
  int local_4;
  
  uVar1 = FUN_15e8_986a(&local_4,unaff_SS,(byte *)&local_10,unaff_SS);
  if ((char)uVar1 == '\0') goto LAB_15e8_4792;
  if (local_4 == 0x29) {
LAB_15e8_46c6:
    FUN_15e8_99d6(0);
    FUN_15e8_99d6(0);
    FUN_15e8_99d6(0);
    FUN_15e8_99d6(0);
    FUN_15e8_99d6(0);
    FUN_15e8_99d6(0);
    FUN_15e8_99d6(0);
    FUN_15e8_99d6(0x7fff);
  }
  else {
    if (0x29 < local_4) {
      if ((local_4 != 0x73) && (local_4 != 499)) goto LAB_15e8_4792;
      goto LAB_15e8_46c6;
    }
    if (local_4 == 0x1b) {
      uVar1 = FUN_15e8_5e54();
      if ((char)uVar1 == '\0') {
        if (*(int *)0xbc28 != 0) {
          return;
        }
        goto LAB_15e8_4792;
      }
    }
    else {
      if ((local_4 + -0x1b < 1) || (3 < local_4 + -0x1c)) {
LAB_15e8_4792:
        FUN_15e8_98ca((long *)CONCAT22(unaff_SS,&local_10));
        FUN_15e8_7abe(0,0xe3);
        return;
      }
      FUN_15e8_5f12(local_4);
      if (*(int *)0xbc28 != 0) {
        return;
      }
    }
    FUN_15e8_986a(&local_4,unaff_SS,(byte *)&local_10,unaff_SS);
  }
  if (((local_4 == 0x29) || (local_4 == 0x73)) || (local_4 == 499)) {
    FUN_15e8_76c8((undefined *)0x5922,(uint *)&UINT_1628_15e8);
    if (*(int *)0xbc28 == 0) {
      uVar2 = FUN_15e8_71c0(0x5922,(uint *)&UINT_1628_15e8);
      if ((char)uVar2 == '\0') {
        FUN_15e8_99d6(0);
      }
      _local_8 = CONCAT22(6,local_8);
      goto LAB_15e8_4786;
    }
  }
  else {
    if ((local_10 != 8) || (local_c < 0x2b)) {
      FUN_15e8_97c4(0x22);
      return;
    }
    FUN_15e8_701a(ZEXT24(local_8) << 0x10,CONCAT22(&iStack_6,unaff_SS),CONCAT22(local_4,unaff_SS));
    if (*(int *)0xbc28 == 0) {
      FUN_15e8_999a((int)_local_8,(int)((ulong)_local_8 >> 0x10));
LAB_15e8_4786:
      FUN_15e8_9928(iStack_6);
      return;
    }
  }
  return;
}


