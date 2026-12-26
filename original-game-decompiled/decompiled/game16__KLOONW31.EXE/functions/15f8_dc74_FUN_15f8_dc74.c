
/* ==== FUN_15f8_dc74 @ 15f8:dc74 ==== 
 * signature: undefined2 __cdecl16far FUN_15f8_dc74(void)
 * body: 15f8:dc74-15f8:dcf6;15f8:dcf8-15f8:dd28;15f8:dd2a-15f8:dd2f
 */

undefined2 __cdecl16far FUN_15f8_dc74(void)

{
  int iVar1;
  uint uVar2;
  undefined2 unaff_CS;
  uint *puVar3;
  undefined2 unaff_SS;
  undefined4 local_14;
  
  DAT_1628_0924 = 1;
  uVar2 = 1;
  iVar1 = PEEKMESSAGE(unaff_CS,1,0,0,&local_14,unaff_SS);
  while (iVar1 != 0) {
    puVar3 = (uint *)0x1778;
    uVar2 = uVar2 | 2;
    if (local_14._2_2_ != 0x200) {
      if ((((local_14._2_2_ < 0x200) || (0x209 < local_14._2_2_)) &&
          ((local_14._2_2_ < 0x100 || (0x108 < local_14._2_2_)))) &&
         ((local_14._2_2_ != 0x12 && (local_14._2_2_ != 0x111)))) {
        TRANSLATEMESSAGE();
        puVar3 = (uint *)0x1778;
        DISPATCHMESSAGE(0x1778,&local_14);
      }
      else {
        puVar3 = (uint *)&UINT_1628_15d0;
        FUN_15d0_fa72(&local_14,unaff_SS);
      }
    }
    iVar1 = PEEKMESSAGE(puVar3,uVar2,0,0,&local_14,unaff_SS);
  }
  DAT_1628_0924 = 0;
  uVar2 = GETASYNCKEYSTATE(0x1778,0x1b);
  if (((uVar2 & 0x8000) == 0) &&
     ((uVar2 = GETASYNCKEYSTATE(0x1778,0x11), (uVar2 & 0x8000) == 0 ||
      (uVar2 = GETASYNCKEYSTATE(0x1778,0xbe), (uVar2 & 0x8000) == 0)))) {
    return 0;
  }
  return 1;
}


