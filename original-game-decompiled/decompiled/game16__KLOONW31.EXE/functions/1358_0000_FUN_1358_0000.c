
/* ==== FUN_1358_0000 @ 1358:0000 ==== 
 * signature: undefined __stdcall16far FUN_1358_0000(void)
 * body: 1358:0000-1358:0095
 */

void __stdcall16far FUN_1358_0000(void)

{
  int iVar1;
  undefined2 uVar2;
  undefined2 unaff_CS;
  int in_stack_0000000c;
  int in_stack_0000000e;
  
                    /* Segment:    108
                       Offset:     0014b600
                       Length:     0cd9
                       Min Alloc:  0cd9
                       Flags:      1d10
                           Code
                           Discardable
                           Moveable
                           LoadOnCall
                           Impure (Non-shareable)
                        */
  uVar2 = (undefined2)((ulong)DAT_1628_0f7e >> 0x10);
  if (*(int *)((int)DAT_1628_0f7e + 0x38) != in_stack_0000000e) {
    *(int *)((int)DAT_1628_0f7e + 0x38) = in_stack_0000000e;
    SETROP2(unaff_CS,*(undefined2 *)((int)DAT_1628_0f7e + 0x38));
  }
  iVar1 = FUN_1348_018e();
  if (iVar1 != 0) {
    if (-1 < in_stack_0000000c) {
      FUN_1070_0416(1,in_stack_0000000c);
    }
    if ((*(byte *)((int)DAT_1628_0f7e + 0x41) & 0x80) == 0) {
      FUN_1060_0950();
    }
    FUN_11c8_0000(CONCAT22((int)DAT_1628_0e1a,iVar1));
  }
  FUN_1200_0320();
  return;
}


