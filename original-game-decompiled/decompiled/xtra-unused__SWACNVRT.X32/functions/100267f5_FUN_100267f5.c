
/* ==== FUN_100267f5 @ 100267f5 ==== 
 * signature: undefined __cdecl FUN_100267f5(int param_1)
 * body: 100267f5-1002682e
 */

void __cdecl FUN_100267f5(int param_1)

{
  BOOL BVar1;
  
  BVar1 = VirtualFree((LPVOID)(&DAT_10075960)[param_1 * 3],0,0x8000);
  if (BVar1 == 0) {
    FUN_100264c1();
  }
  (&DAT_10075960)[param_1 * 3] = 0;
  (&DAT_10075968)[param_1 * 3] = 0;
  (&DAT_10075964)[param_1 * 3] = 0;
  return;
}


