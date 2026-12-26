
/* ==== FUN_15e8_9b38 @ 15e8:9b38 ==== 
 * signature: undefined2 __cdecl16far FUN_15e8_9b38(void)
 * body: 15e8:9b38-15e8:9b7d
 */

undefined2 __cdecl16far FUN_15e8_9b38(void)

{
  undefined1 extraout_AH;
  uint uVar1;
  undefined2 unaff_SS;
  long local_a;
  long *local_6;
  
  FUN_15e8_984e((byte *)CONCAT22(unaff_SS,&local_a));
  if (((local_a != 8) || (local_6 != (long *)0x2e)) && ((local_a != 8 || (local_6 != (long *)0x11)))
     ) {
    FUN_15e8_97c4(10);
    uVar1 = FUN_1058_078a(local_a,local_6);
    return uVar1 & 0xff00;
  }
  return CONCAT11(extraout_AH,1);
}


