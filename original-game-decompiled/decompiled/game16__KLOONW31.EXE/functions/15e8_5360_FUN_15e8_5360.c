
/* ==== FUN_15e8_5360 @ 15e8:5360 ==== 
 * signature: undefined __cdecl16far FUN_15e8_5360(void)
 * body: 15e8:5360-15e8:53c8;15e8:53ca-15e8:53da;15e8:53dc-15e8:5480;15e8:5482-15e8:54b6
 */

/* WARNING: Restarted to delay deadcode elimination for space: ram */

void __cdecl16far FUN_15e8_5360(void)

{
  char cVar1;
  undefined2 uVar2;
  uint uVar3;
  undefined2 unaff_SS;
  int iVar4;
  undefined4 local_1e;
  byte local_1a [8];
  long local_12;
  long local_e;
  undefined4 local_a;
  undefined2 uStack_6;
  undefined1 local_3;
  
  FUN_15e8_76c8((undefined *)0x533e,(uint *)&UINT_1628_15e8);
  local_1e = (int *)CONCAT22(DAT_1628_1d5e,(int *)0xbc28);
  if (*(int *)0xbc28 == 0) {
    FUN_15e8_98e4();
    local_3 = *(undefined1 *)0xbc26;
    *(undefined1 *)0xbc26 = 99;
    FUN_15e8_984e((byte *)CONCAT22(unaff_SS,&local_12));
    if ((local_12 == 8) && (local_e == 0x2e)) {
      FUN_15e8_7ad2();
      if (*local_1e == 0) {
LAB_15e8_54a1:
        FUN_15e8_98e4();
      }
    }
    else if (local_12 == 0) {
      local_a = DAT_1620_bca8;
      uStack_6 = DAT_1620_bcac;
      DAT_1620_bcac = CONCAT11(DAT_1620_bcac._1_1_,1);
      DAT_1620_bca8 = 0;
      do {
        FUN_15e8_7be0();
        FUN_11d0_002c(*(undefined4 *)0xbc2a);
        cVar1 = FUN_11d0_0012(*(undefined4 *)0xbc2a);
        if (cVar1 != '\0') {
          iVar4 = 0x29;
          goto code_r0x15e853d4;
        }
        FUN_15e8_7b86();
        uVar2 = FUN_15e8_9b12(0x43,(byte *)CONCAT22(unaff_SS,&local_12));
        if ((char)uVar2 != '\0') {
          uVar2 = FUN_15e8_9b12(0x16c,(byte *)CONCAT22(unaff_SS,local_1a));
          if ((char)uVar2 != '\0') {
            FUN_15e8_9be8(*(long *)0xbca8);
            DAT_1620_bca8 = local_a;
            DAT_1620_bcac = uStack_6;
            goto LAB_15e8_54a1;
          }
          FUN_15e8_98ca((undefined4 *)CONCAT22(unaff_SS,local_1a));
        }
        FUN_15e8_98ca((long *)CONCAT22(unaff_SS,&local_12));
        uVar3 = FUN_15e8_7ad2();
        if ((char)uVar3 == '\0') {
          FUN_15e8_97c4(0x29);
        }
      } while (*local_1e == 0);
    }
    else {
      iVar4 = 0x27;
code_r0x15e853d4:
      FUN_15e8_97c4(iVar4);
    }
    *(undefined1 *)0xbc26 = local_3;
  }
  return;
}


