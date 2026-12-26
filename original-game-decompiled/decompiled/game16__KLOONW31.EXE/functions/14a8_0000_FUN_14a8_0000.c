
/* ==== FUN_14a8_0000 @ 14a8:0000 ==== 
 * signature: undefined1 __cdecl16far FUN_14a8_0000(void)
 * body: 14a8:0000-14a8:0080
 */

undefined1 __cdecl16far FUN_14a8_0000(void)

{
  undefined4 *puVar1;
  uint uVar2;
  undefined2 unaff_SS;
  undefined4 *puVar3;
  long local_10;
  undefined1 local_b;
  undefined2 local_8;
  undefined4 *local_6;
  undefined2 local_4;
  
                    /* Segment:    150
                       Offset:     0016da80
                       Length:     0dcf
                       Min Alloc:  0dd0
                       Flags:      1d10
                           Code
                           Discardable
                           Moveable
                           LoadOnCall
                           Impure (Non-shareable)
                        */
  local_b = 0;
  puVar3 = (undefined4 *)FUN_15d0_f42c((undefined2 *)CONCAT22(unaff_SS,&local_10));
  local_4 = (undefined2)((ulong)puVar3 >> 0x10);
  puVar1 = (undefined4 *)puVar3;
  if (puVar3 != (undefined4 *)0x0) {
    FUN_1198_006c(*(undefined4 *)((int)*(undefined4 *)0x4660 + 8),puVar3);
    local_6 = puVar1;
    do {
      uVar2 = FUN_1030_0044((int)puVar1,local_4);
      if ((char)uVar2 != '\0') goto LAB_14a8_0071;
      FUN_1030_008e(2,(undefined4 *)CONCAT22(local_4,puVar1));
      local_8 = local_4;
    } while ((*(int *)((int)puVar1 + 0x100a) == 0) && (*(int *)((int)puVar1 + 0xff2) == 0));
    local_b = 1;
LAB_14a8_0071:
    FUN_15d0_f44c(local_10);
  }
  return local_b;
}


