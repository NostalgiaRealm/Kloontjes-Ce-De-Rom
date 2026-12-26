
/* ==== FUN_15f8_0e60 @ 15f8:0e60 ==== 
 * signature: undefined __cdecl16far FUN_15f8_0e60(void)
 * body: 15f8:0e60-15f8:0e90;15f8:0e92-15f8:0ed8;15f8:0eda-15f8:0efc
 */

void __cdecl16far FUN_15f8_0e60(void)

{
  int iVar1;
  undefined2 uVar2;
  undefined2 unaff_SS;
  byte local_e [8];
  undefined4 local_6;
  
  iVar1 = FUN_15f0_fd8a('\x01',(ulong *)CONCAT22(unaff_SS,&local_6),
                        (byte *)CONCAT22(unaff_SS,local_e));
  if (iVar1 < 1) {
    if ((iVar1 == 0) && (uVar2 = FUN_11c0_091a(), (char)uVar2 != '\0')) {
      FUN_15f8_8b1a();
      return;
    }
  }
  else {
    FUN_1060_09cc((undefined4 *)0x0);
    if ((*(long *)0xbd54 == 0) && (uVar2 = FUN_11c0_091a(), (char)uVar2 != '\0')) {
      FUN_15f8_8c3a('\x01',local_6._2_2_ != 0 || (long *)local_6 != (long *)0x0);
      FUN_15f8_8e68(local_6,(undefined4 *)local_e,unaff_SS,0);
      return;
    }
    FUN_15f8_8e68(local_6,(undefined4 *)local_e,unaff_SS,0);
    *(undefined2 *)0xbd3e = 9;
    FUN_1058_0a40();
  }
  return;
}


