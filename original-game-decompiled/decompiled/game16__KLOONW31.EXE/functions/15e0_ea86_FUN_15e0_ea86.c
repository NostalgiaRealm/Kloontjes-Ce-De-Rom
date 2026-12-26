
/* ==== FUN_15e0_ea86 @ 15e0:ea86 ==== 
 * signature: undefined __cdecl16far FUN_15e0_ea86(void)
 * body: 15e0:ea86-15e0:eacd
 */

void __cdecl16far FUN_15e0_ea86(void)

{
  undefined2 unaff_SS;
  undefined4 *puVar1;
  undefined4 local_12 [2];
  undefined4 local_a;
  undefined4 uStack_6;
  
  if (DAT_1620_784e != '\0') {
    puVar1 = FUN_15d0_9c22((undefined4 *)CONCAT22(unaff_SS,local_12));
    local_a = *puVar1;
    uStack_6 = ((undefined4 *)puVar1)[1];
    FUN_15e0_e95a((int *)CONCAT22(unaff_SS,&local_a));
    return;
  }
  DAT_1620_779a = 0;
  return;
}


