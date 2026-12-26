
/* ==== FUN_100180a2 @ 100180a2 ==== 
 * signature: undefined4 __stdcall FUN_100180a2(void)
 * body: 100180a2-100180b8
 */

undefined4 FUN_100180a2(void)

{
  undefined4 in_EAX;
  undefined1 *unaff_EDI;
  undefined4 unaff_retaddr;
  
  *unaff_EDI = (char)in_EAX;
  unaff_EDI[1] = (char)((uint)in_EAX >> 8);
  unaff_EDI[2] = (char)((uint)in_EAX >> 0x10);
  return unaff_retaddr;
}


