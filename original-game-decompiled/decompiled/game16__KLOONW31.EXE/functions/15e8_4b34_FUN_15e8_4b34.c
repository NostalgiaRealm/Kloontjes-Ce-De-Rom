
/* ==== FUN_15e8_4b34 @ 15e8:4b34 ==== 
 * signature: undefined __cdecl16far FUN_15e8_4b34(void)
 * body: 15e8:4b34-15e8:4bbe;15e8:4bc0-15e8:4c5e;15e8:4c60-15e8:4c68
 */

void __cdecl16far FUN_15e8_4b34(void)

{
  undefined2 uVar1;
  uint uVar2;
  undefined2 unaff_SS;
  int iVar3;
  undefined4 local_18;
  long local_14;
  long local_10;
  long local_c;
  long local_8;
  char local_3;
  
  local_18 = (int *)CONCAT22(DAT_1628_1d5e,(int *)0xbc28);
  if (*(int *)0xbc28 == 0) {
    local_8 = 0;
    do {
      local_c = 0;
      FUN_15e8_76c8((undefined *)0x5922,(uint *)&UINT_1628_15e8);
      if (*local_18 != 0) {
        return;
      }
      FUN_15e8_9bac(&local_c,unaff_SS);
      FUN_15e8_984e((byte *)CONCAT22(unaff_SS,&local_14));
      if ((local_14 != 8) || (local_10 != 0x19)) {
        iVar3 = 0xf;
        goto code_r0x15e84c63;
      }
      FUN_15e8_984e((byte *)CONCAT22(unaff_SS,&local_14));
      if (local_14 == 0) {
        uVar1 = FUN_15e8_4a8e();
        local_3 = (char)uVar1;
        if (*local_18 != 0) {
          return;
        }
      }
      else {
        FUN_15e8_98ca((long *)CONCAT22(unaff_SS,&local_14));
        uVar2 = FUN_15e8_7ad2();
        if ((char)uVar2 == '\0') goto LAB_15e8_4c3a;
        if (*local_18 != 0) {
          return;
        }
        uVar1 = FUN_15e8_4a1c();
        local_3 = (char)uVar1;
      }
      if (local_3 == '\0') {
        FUN_15e8_9be8(local_c);
        goto LAB_15e8_4c47;
      }
      FUN_15e8_9bac(&local_8,unaff_SS);
      FUN_15e8_7bf4();
      FUN_15e8_9be8(local_c);
      FUN_15e8_984e((byte *)CONCAT22(unaff_SS,&local_14));
      if (local_14 == 0) {
        uVar1 = FUN_15e8_4a8e();
        if ((char)uVar1 == '\0') goto LAB_15e8_4c47;
        iVar3 = 0x11;
        goto code_r0x15e84c63;
      }
    } while ((local_14 == 8) && (local_10 == 0x2f));
    FUN_15e8_98ca((long *)CONCAT22(unaff_SS,&local_14));
    uVar2 = FUN_15e8_7ad2();
    if ((char)uVar2 != '\0') {
LAB_15e8_4c47:
      FUN_15e8_9be8(local_8);
      return;
    }
LAB_15e8_4c3a:
    iVar3 = 0x10;
code_r0x15e84c63:
    FUN_15e8_97c4(iVar3);
  }
  return;
}


