
/* ==== FUN_10014dd4 @ 10014dd4 ==== 
 * signature: undefined4 __fastcall FUN_10014dd4(undefined * param_1)
 * body: 10014dd4-10014dfe
 */

undefined4 __fastcall FUN_10014dd4(undefined *param_1)

{
  int unaff_retaddr;
  
  PTR_DAT_1001b318 = param_1;
  FUN_10014fa0(unaff_retaddr);
  _free(DAT_1001aa20);
  DAT_1001aa20 = (void *)0x0;
  return 0;
}


