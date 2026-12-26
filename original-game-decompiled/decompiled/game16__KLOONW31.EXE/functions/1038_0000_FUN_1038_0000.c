
/* ==== FUN_1038_0000 @ 1038:0000 ==== 
 * signature: undefined2 __stdcall16far FUN_1038_0000(int param_1)
 * body: 1038:0000-1038:0080;1038:0082-1038:0091
 */

uint __stdcall16far FUN_1038_0000(int param_1)

{
  uint in_AX;
  int iVar1;
  int iVar2;
  int iVar3;
  undefined2 uStack_8;
  
                    /* Segment:    8
                       Offset:     000e8780
                       Length:     0f3f
                       Min Alloc:  0f40
                       Flags:      1d50
                           Code
                           Discardable
                           Moveable
                           Preload
                           Impure (Non-shareable)
                        */
  iVar3 = 1;
  uStack_8 = (undefined2)((ulong)*(undefined4 *)*DAT_1628_2592 >> 0x10);
  iVar1 = (int)*(undefined4 *)*DAT_1628_2592;
  if (0 < *(int *)(iVar1 + 8)) {
    iVar2 = 0x18;
    do {
      iVar1 = *(int *)(iVar1 + iVar2 + 8) * 0x168 + *DAT_1628_0bea;
      in_AX = *(uint *)(iVar1 + -0x144);
      iVar1 = *(int *)(iVar1 + -0x142);
      if (iVar1 != 0 || in_AX != 0) {
        in_AX = FUN_1038_0166(param_1,in_AX,iVar1);
        if ((char)in_AX != '\0') {
          return CONCAT11((char)(in_AX >> 8),1);
        }
      }
      iVar2 = iVar2 + 0x18;
      iVar3 = iVar3 + 1;
      uStack_8 = (undefined2)((ulong)*(undefined4 *)*DAT_1628_2592 >> 0x10);
      iVar1 = (int)*(undefined4 *)*DAT_1628_2592;
    } while (iVar3 <= *(int *)(iVar1 + 8));
  }
  return in_AX & 0xff00;
}


