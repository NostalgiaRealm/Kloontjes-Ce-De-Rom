
/* ==== FUN_0050d510 @ 0050d510 ==== 
 * signature: undefined __fastcall FUN_0050d510(LPCVOID param_1)
 * body: 0050d510-0050d53b
 */

void __fastcall FUN_0050d510(LPCVOID param_1)

{
  uint uVar1;
  
  if (DAT_0052b70c != (code *)0x0) {
    uVar1 = FUN_0050d6e0(param_1);
    (*DAT_0052b70c)(-uVar1);
  }
  VirtualFree(param_1,0,0x8000);
  return;
}


