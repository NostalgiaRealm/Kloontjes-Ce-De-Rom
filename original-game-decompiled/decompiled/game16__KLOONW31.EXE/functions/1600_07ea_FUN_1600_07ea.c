
/* ==== FUN_1600_07ea @ 1600:07ea ==== 
 * signature: undefined4 __stdcall16far FUN_1600_07ea(long param_1)
 * body: 1600:07ea-1600:08aa
 */

undefined4 __stdcall16far FUN_1600_07ea(long param_1)

{
  uint uVar1;
  int iVar2;
  uint unaff_SS;
  ulong *puVar3;
  byte local_214 [262];
  byte local_10e [262];
  int local_8;
  int local_6;
  int iStack_4;
  
  local_6 = 0;
  iStack_4 = 0;
  puVar3 = FUN_10b0_082c(0x194,0x53545223);
  if (puVar3 != (ulong *)0x0) {
    FUN_1260_009e(0x1940003,(byte *)CONCAT22(unaff_SS,local_10e));
    if (param_1 == 0x36) {
      local_6 = FUN_15d0_bd84(local_10e,unaff_SS,*(int *)((int)*(undefined4 *)0x4660 + 0x5f1a) + 1);
      iStack_4 = local_6 >> 0xf;
    }
    else if (param_1 == 0x37) {
      uVar1 = FUN_15d0_be0c(&local_8,unaff_SS,*(int *)((int)*(undefined4 *)0x4660 + 0x5f1a));
      if ((char)uVar1 != '\0') {
        FUN_11e0_008c((char *)CONCAT22(unaff_SS,local_214),local_8);
        FUN_11e0_0000('\0',local_214,unaff_SS);
        iVar2 = FUN_1178_0d76(local_10e,unaff_SS,local_214,unaff_SS);
        if ((char)iVar2 != '\0') {
          local_6 = 1;
          iStack_4 = 0;
        }
      }
    }
  }
  return CONCAT22(iStack_4,local_6);
}


