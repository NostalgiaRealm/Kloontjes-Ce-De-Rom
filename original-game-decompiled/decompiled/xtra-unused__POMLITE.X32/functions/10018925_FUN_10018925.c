
/* ==== FUN_10018925 @ 10018925 ==== 
 * signature: bool __fastcall FUN_10018925(int param_1)
 * body: 10018925-10018947
 */

bool __fastcall FUN_10018925(int param_1)

{
  int *piVar1;
  
  piVar1 = FUN_10018822(param_1,0);
  if (piVar1 != (int *)0x0) {
    (**(code **)(*piVar1 + 0xa8))();
  }
  return piVar1 != (int *)0x0;
}


