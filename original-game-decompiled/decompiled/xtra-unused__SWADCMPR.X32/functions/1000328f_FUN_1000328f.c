
/* ==== FUN_1000328f @ 1000328f ==== 
 * signature: undefined __cdecl FUN_1000328f(int param_1)
 * body: 1000328f-100032b5
 */

void __cdecl FUN_1000328f(int param_1)

{
  int iVar1;
  
  if (-1 < param_1) {
    DAT_100173ec = DAT_100173ec - param_1;
    DAT_100173d8 = DAT_100173d8 + param_1;
    iVar1 = FUN_1000327a();
    FUN_10003280(iVar1 - param_1);
  }
  return;
}


