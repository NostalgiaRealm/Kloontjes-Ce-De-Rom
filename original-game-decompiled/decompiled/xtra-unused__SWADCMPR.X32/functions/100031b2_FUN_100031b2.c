
/* ==== FUN_100031b2 @ 100031b2 ==== 
 * signature: undefined __cdecl FUN_100031b2(undefined * param_1)
 * body: 100031b2-100031fb
 */

void __cdecl FUN_100031b2(undefined *param_1)

{
  DAT_100173e0 = 0;
  DAT_100173e8 = 0;
  DAT_100173d8 = 0;
  PTR_FUN_100110e4 = FUN_1000307b;
  if (param_1 != (undefined *)0x0) {
    PTR_FUN_100110e4 = param_1;
  }
  FUN_1000321c();
  FUN_10003211();
  _memset(&DAT_100173f0,0,0x2000);
  return;
}


