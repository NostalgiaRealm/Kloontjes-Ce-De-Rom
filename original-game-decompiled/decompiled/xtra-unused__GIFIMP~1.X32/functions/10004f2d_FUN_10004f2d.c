
/* ==== FUN_10004f2d @ 10004f2d ==== 
 * signature: undefined4 __fastcall FUN_10004f2d(int param_1)
 * body: 10004f2d-10004f38
 */

undefined4 __fastcall FUN_10004f2d(int param_1)

{
  int unaff_EBP;
  undefined1 *unaff_ESI;
  undefined1 *unaff_EDI;
  
  for (; param_1 != 0; param_1 = param_1 + -1) {
    *unaff_EDI = *unaff_ESI;
    unaff_ESI = unaff_ESI + 1;
    unaff_EDI = unaff_EDI + 1;
  }
  return *(undefined4 *)(unaff_EBP + 8);
}


