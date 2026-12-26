
/* ==== FUN_10017af9 @ 10017af9 ==== 
 * signature: undefined __cdecl FUN_10017af9(int param_1)
 * body: 10017af9-10017b32
 */

void __cdecl FUN_10017af9(int param_1)

{
  BOOL BVar1;
  
  BVar1 = VirtualFree((LPVOID)(&DAT_1002d610)[param_1 * 3],0,0x8000);
  if (BVar1 == 0) {
    FUN_10017868();
  }
  (&DAT_1002d610)[param_1 * 3] = 0;
  (&DAT_1002d618)[param_1 * 3] = 0;
  (&DAT_1002d614)[param_1 * 3] = 0;
  return;
}


