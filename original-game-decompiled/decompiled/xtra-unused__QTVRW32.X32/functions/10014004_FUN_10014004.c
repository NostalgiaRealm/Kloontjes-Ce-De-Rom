
/* ==== FUN_10014004 @ 10014004 ==== 
 * signature: undefined4 __fastcall FUN_10014004(undefined * param_1)
 * body: 10014004-1001402e
 */

undefined4 __fastcall FUN_10014004(undefined *param_1)

{
  int unaff_retaddr;
  
  PTR_DAT_1001b5f8 = param_1;
  FUN_100141d0(unaff_retaddr);
  _free(DAT_1001aa38);
  DAT_1001aa38 = (void *)0x0;
  return 0;
}


