
/* ==== FUN_10017762 @ 10017762 ==== 
 * signature: undefined FUN_10017762(void)
 * body: 10017762-10017778
 */

undefined4 FUN_10017762(void)

{
  undefined4 in_EAX;
  undefined1 *unaff_EDI;
  undefined4 unaff_retaddr;
  
  *unaff_EDI = (char)in_EAX;
  unaff_EDI[1] = (char)((uint)in_EAX >> 8);
  unaff_EDI[2] = (char)((uint)in_EAX >> 0x10);
  return unaff_retaddr;
}


