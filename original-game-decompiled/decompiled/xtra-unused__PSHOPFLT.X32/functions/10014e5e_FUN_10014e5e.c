
/* ==== FUN_10014e5e @ 10014e5e ==== 
 * signature: undefined4 __stdcall FUN_10014e5e(void)
 * body: 10014e5e-10014e74
 */

undefined4 FUN_10014e5e(void)

{
  undefined4 in_EAX;
  undefined1 *unaff_EDI;
  undefined4 unaff_retaddr;
  
  *unaff_EDI = (char)in_EAX;
  unaff_EDI[1] = (char)((uint)in_EAX >> 8);
  unaff_EDI[2] = (char)((uint)in_EAX >> 0x10);
  return unaff_retaddr;
}


