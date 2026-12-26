
/* ==== FUN_10003253 @ 10003253 ==== 
 * signature: undefined __cdecl FUN_10003253(int param_1)
 * body: 10003253-10003279
 */

void __cdecl FUN_10003253(int param_1)

{
  int iVar1;
  
  if (-1 < param_1) {
    DAT_100173ec = DAT_100173ec + param_1;
    DAT_100173d8 = DAT_100173d8 - param_1;
    iVar1 = FUN_1000327a();
    FUN_10003280(iVar1 + param_1);
  }
  return;
}


