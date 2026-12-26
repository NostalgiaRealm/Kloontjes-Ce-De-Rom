
/* ==== FUN_1518_0d48 @ 1518:0d48 ==== 
 * signature: undefined2 __stdcall16far FUN_1518_0d48(void)
 * body: 1518:0d48-1518:0d84
 */

undefined2 __stdcall16far FUN_1518_0d48(void)

{
  undefined1 extraout_AH;
  undefined2 unaff_SS;
  long lVar1;
  long *in_stack_0000000c;
  undefined2 in_stack_0000000e;
  
  lVar1 = FUN_1040_06dc(0,(undefined1 *)CONCAT22(unaff_SS,&stack0x0004),0x2f,*in_stack_0000000c);
  if (lVar1 == 0) {
    FUN_15f8_9dea(8,*in_stack_0000000c);
    return CONCAT11(extraout_AH,1);
  }
  return (uint)(byte)((ulong)lVar1 >> 8) << 8;
}


