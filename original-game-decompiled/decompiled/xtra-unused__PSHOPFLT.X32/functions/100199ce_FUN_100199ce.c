
/* ==== FUN_100199ce @ 100199ce ==== 
 * signature: undefined __cdecl FUN_100199ce(int param_1)
 * body: 100199ce-10019a07
 */

void __cdecl FUN_100199ce(int param_1)

{
  BOOL BVar1;
  
  BVar1 = VirtualFree((LPVOID)(&DAT_1001c2b0)[param_1 * 3],0,0x8000);
  if (BVar1 == 0) {
    FUN_1001973d();
  }
  (&DAT_1001c2b0)[param_1 * 3] = 0;
  (&DAT_1001c2b8)[param_1 * 3] = 0;
  (&DAT_1001c2b4)[param_1 * 3] = 0;
  return;
}


