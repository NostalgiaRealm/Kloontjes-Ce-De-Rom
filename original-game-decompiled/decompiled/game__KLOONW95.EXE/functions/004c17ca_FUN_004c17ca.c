
/* ==== FUN_004c17ca @ 004c17ca ==== 
 * signature: BOOL __stdcall FUN_004c17ca(LPPRINTDLGA param_1)
 * body: 004c17ca-004c1813
 */

BOOL FUN_004c17ca(LPPRINTDLGA param_1)

{
  bool bVar1;
  bool bVar2;
  short sVar3;
  uint uVar4;
  undefined3 extraout_var;
  BOOL BVar5;
  
  bVar1 = false;
  uVar4 = FUN_0040c78f();
  bVar2 = FUN_00466d87((char)uVar4);
  if (CONCAT31(extraout_var,bVar2) != 0) {
    sVar3 = FUN_00466dbd();
    if (sVar3 != -1) {
      bVar1 = true;
      FUN_0040c7c9((char)sVar3);
    }
  }
  BVar5 = PrintDlgA(param_1);
  if (bVar1) {
    FUN_0040c7c9((char)uVar4);
  }
  return BVar5;
}


