
/* ==== FUN_10022614 @ 10022614 ==== 
 * signature: bool __fastcall FUN_10022614(int param_1)
 * body: 10022614-10022636
 */

bool __fastcall FUN_10022614(int param_1)

{
  int *piVar1;
  
  piVar1 = FUN_10022511(param_1,0);
  if (piVar1 != (int *)0x0) {
    (**(code **)(*piVar1 + 0xa8))();
  }
  return piVar1 != (int *)0x0;
}


