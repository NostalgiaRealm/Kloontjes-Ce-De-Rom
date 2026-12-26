
/* ==== FUN_004655c3 @ 004655c3 ==== 
 * signature: undefined __stdcall FUN_004655c3(int param_1)
 * body: 004655c3-004655df
 */

void FUN_004655c3(int param_1)

{
  short sVar1;
  short sVar2;
  
  sVar1 = 6;
  do {
    sVar2 = sVar1 + 1;
    FUN_0043903e(param_1,sVar1,10);
    sVar1 = sVar2;
  } while (sVar2 < 0x7e);
  return;
}


