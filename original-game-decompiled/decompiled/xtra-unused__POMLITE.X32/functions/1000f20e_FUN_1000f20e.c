
/* ==== FUN_1000f20e @ 1000f20e ==== 
 * signature: undefined4 __stdcall FUN_1000f20e(void)
 * body: 1000f20e-1000f224
 */

undefined4 FUN_1000f20e(void)

{
  undefined4 in_EAX;
  undefined1 *unaff_EDI;
  undefined4 unaff_retaddr;
  
  *unaff_EDI = (char)in_EAX;
  unaff_EDI[1] = (char)((uint)in_EAX >> 8);
  unaff_EDI[2] = (char)((uint)in_EAX >> 0x10);
  return unaff_retaddr;
}


