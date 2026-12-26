
/* ==== FUN_1108_00a6 @ 1108:00a6 ==== 
 * signature: undefined2 __stdcall16far FUN_1108_00a6(int param_1)
 * body: 1108:00a6-1108:00cb
 */

undefined2 __stdcall16far FUN_1108_00a6(int param_1)

{
  bool bVar1;
  undefined1 extraout_AH;
  undefined1 extraout_AH_00;
  undefined1 uVar2;
  
  bVar1 = FUN_15d8_2068(param_1 - 1);
  uVar2 = extraout_AH;
  if (!bVar1) {
    FUN_11d8_042c(param_1);
    uVar2 = extraout_AH_00;
  }
  return CONCAT11(uVar2,bVar1);
}


