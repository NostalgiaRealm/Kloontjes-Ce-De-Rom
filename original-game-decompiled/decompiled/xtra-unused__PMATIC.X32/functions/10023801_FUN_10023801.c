
/* ==== FUN_10023801 @ 10023801 ==== 
 * signature: undefined4 __fastcall FUN_10023801(CWnd * param_1)
 * body: 10023801-10023823
 */

undefined4 __fastcall FUN_10023801(CWnd *param_1)

{
  int iVar1;
  undefined4 uVar2;
  
  iVar1 = FUN_100235d3((int *)param_1);
  if (iVar1 == 0) {
    uVar2 = FUN_1001ca28((int *)param_1);
  }
  else {
    FUN_1001e027(param_1);
    uVar2 = 3;
  }
  return uVar2;
}


