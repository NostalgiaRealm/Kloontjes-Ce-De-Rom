
/* ==== FUN_10013e59 @ 10013e59 ==== 
 * signature: undefined __cdecl FUN_10013e59(int param_1)
 * body: 10013e59-10013e92
 */

void __cdecl FUN_10013e59(int param_1)

{
  BOOL BVar1;
  
  BVar1 = VirtualFree((LPVOID)(&DAT_1001a1a0)[param_1 * 3],0,0x8000);
  if (BVar1 == 0) {
    FUN_10013bc8();
  }
  (&DAT_1001a1a0)[param_1 * 3] = 0;
  (&DAT_1001a1a8)[param_1 * 3] = 0;
  (&DAT_1001a1a4)[param_1 * 3] = 0;
  return;
}


