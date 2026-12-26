
/* ==== FUN_1000b344 @ 1000b344 ==== 
 * signature: undefined4 __fastcall FUN_1000b344(undefined * param_1)
 * body: 1000b344-1000b36e
 */

undefined4 __fastcall FUN_1000b344(undefined *param_1)

{
  int unaff_retaddr;
  
  PTR_DAT_100118d8 = param_1;
  FUN_1000b510(unaff_retaddr);
  _free(DAT_10010d18);
  DAT_10010d18 = (void *)0x0;
  return 0;
}


