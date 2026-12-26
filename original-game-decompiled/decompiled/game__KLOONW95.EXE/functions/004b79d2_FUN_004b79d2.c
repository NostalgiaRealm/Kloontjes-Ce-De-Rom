
/* ==== FUN_004b79d2 @ 004b79d2 ==== 
 * signature: undefined4 __stdcall FUN_004b79d2(HMENU param_1, undefined1 * param_2)
 * body: 004b79d2-004b79fb
 */

undefined4 FUN_004b79d2(HMENU param_1,undefined1 *param_2)

{
  short sVar1;
  HMENU pHVar2;
  
  sVar1 = FUN_004b7973(param_1);
  if (-1 < sVar1) {
    pHVar2 = GetMenu(DAT_005371b4);
    FUN_004b79fc(pHVar2,sVar1,param_2);
  }
  return 0;
}


