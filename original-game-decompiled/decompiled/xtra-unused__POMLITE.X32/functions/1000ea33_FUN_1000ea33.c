
/* ==== FUN_1000ea33 @ 1000ea33 ==== 
 * signature: undefined __cdecl FUN_1000ea33(int param_1)
 * body: 1000ea33-1000ea6c
 */

void __cdecl FUN_1000ea33(int param_1)

{
  BOOL BVar1;
  
  BVar1 = VirtualFree((LPVOID)(&DAT_10024610)[param_1 * 3],0,0x8000);
  if (BVar1 == 0) {
    FUN_1000e7a2();
  }
  (&DAT_10024610)[param_1 * 3] = 0;
  (&DAT_10024618)[param_1 * 3] = 0;
  (&DAT_10024614)[param_1 * 3] = 0;
  return;
}


