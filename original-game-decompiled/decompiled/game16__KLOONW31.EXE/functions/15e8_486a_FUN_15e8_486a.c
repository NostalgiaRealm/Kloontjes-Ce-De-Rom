
/* ==== FUN_15e8_486a @ 15e8:486a ==== 
 * signature: undefined __cdecl16far FUN_15e8_486a(void)
 * body: 15e8:486a-15e8:4888;15e8:488a-15e8:48f8;15e8:48fa-15e8:48fe;15e8:4900-15e8:492a;15e8:492c-15e8:4988;15e8:498a-15e8:4a13
 */

void __cdecl16far FUN_15e8_486a(void)

{
  undefined2 uVar1;
  uint uVar2;
  uint uVar3;
  undefined2 unaff_SS;
  undefined4 uVar4;
  undefined4 local_16;
  long local_12;
  undefined4 local_e;
  uint local_a;
  uint uStack_8;
  int local_6;
  char local_3;
  
  FUN_15e8_984e((byte *)CONCAT22(unaff_SS,&local_12));
  if (local_12 == 0) {
    uVar4 = 0x2b0000;
  }
  else {
    FUN_15e8_98ca((long *)CONCAT22(unaff_SS,&local_12));
    FUN_15e8_76c8((undefined *)0x482a,(uint *)&UINT_1628_15e8);
    local_16 = (int *)CONCAT22(DAT_1628_1d5e,(int *)0xbc28);
    if (*(int *)0xbc28 != 0) {
      return;
    }
    FUN_15e8_984e((byte *)CONCAT22(unaff_SS,&local_12));
    if (local_12 != 0) {
      if ((local_12 == 8) && (0x2a < local_e)) {
        if (local_e._2_2_ == 0) {
          if ((int)local_e == 0x30) {
            uVar3 = 0x10;
LAB_15e8_4903:
            uVar1 = FUN_15e8_986a(&local_6,unaff_SS,(byte *)&local_12,unaff_SS);
            if ((char)uVar1 != '\0') {
              if (((local_6 < 0x1c) || (SBORROW2(local_6,0x1c))) || (3 < local_6 + -0x1c)) {
                local_3 = 'Y';
              }
              else {
                FUN_15e8_5f12(local_6);
                if (*local_16 != 0) {
                  return;
                }
                local_3 = 'Z';
                FUN_15e8_986a(&local_6,unaff_SS,(byte *)&local_12,unaff_SS);
              }
            }
            if (((local_6 == 0x29) || (local_6 == 0x73)) || (local_6 == 499)) {
              FUN_15e8_76c8((undefined *)0x5922,(uint *)&UINT_1628_15e8);
              if (*local_16 != 0) {
                return;
              }
              uVar2 = FUN_15e8_71c0(0x5922,(uint *)&UINT_1628_15e8);
              if ((char)uVar2 == '\0') {
                FUN_15e8_99d6(0);
              }
              uVar3 = uVar3 | 6;
            }
            else {
              if ((local_12 != 8) || (local_e < 0x2b)) {
                FUN_15e8_97c4(0x22);
                return;
              }
              FUN_15e8_701a(CONCAT22(&local_a,(uint)(uVar3 == 0x10)),CONCAT22(&uStack_8,unaff_SS),
                            CONCAT22(local_6,unaff_SS));
              if ((uVar3 == 0x10) && (local_3 == 'Y')) {
                local_3 = (char)uStack_8 + 'M';
                uVar3 = local_a;
              }
              else {
                uVar3 = uVar3 | uStack_8;
                FUN_15e8_999a(local_a,uStack_8);
              }
            }
            FUN_15e8_9928(uVar3);
            return;
          }
          if ((int)local_e == 0x31) {
            uVar3 = 0x30;
            goto LAB_15e8_4903;
          }
          if ((int)local_e == 0x32) {
            uVar3 = 0x20;
            goto LAB_15e8_4903;
          }
        }
      }
      FUN_15e8_98ca((long *)CONCAT22(unaff_SS,&local_12));
    }
    uVar4 = 0x2b0001;
  }
  FUN_15e8_7abe((int)uVar4,(uint)((ulong)uVar4 >> 0x10));
  return;
}


