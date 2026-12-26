
/* ==== FUN_10003ea0 @ 10003ea0 ==== 
 * signature: undefined __cdecl FUN_10003ea0(int param_1)
 * body: 10003ea0-10003ed9
 */

void __cdecl FUN_10003ea0(int param_1)

{
  BOOL BVar1;
  
  BVar1 = VirtualFree((LPVOID)(&DAT_100051e0)[param_1 * 3],0,0x8000);
  if (BVar1 == 0) {
    FUN_10003b6b();
  }
  (&DAT_100051e0)[param_1 * 3] = 0;
  (&DAT_100051e8)[param_1 * 3] = 0;
  (&DAT_100051e4)[param_1 * 3] = 0;
  return;
}


