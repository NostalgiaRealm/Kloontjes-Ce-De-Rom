
/* ==== FUN_10d8_0024 @ 10d8:0024 ==== 
 * signature: undefined2 __stdcall16far FUN_10d8_0024(int param_1)
 * body: 10d8:0024-10d8:0049
 */

undefined2 __stdcall16far FUN_10d8_0024(int param_1)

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


