
/* ==== FUN_10009f44 @ 10009f44 ==== 
 * signature: undefined4 __fastcall FUN_10009f44(undefined * param_1)
 * body: 10009f44-10009f6e
 */

undefined4 __fastcall FUN_10009f44(undefined *param_1)

{
  int unaff_retaddr;
  
  PTR_DAT_1000fed8 = param_1;
  FUN_1000a110(unaff_retaddr);
  _free(DAT_1000f5e0);
  DAT_1000f5e0 = (void *)0x0;
  return 0;
}


