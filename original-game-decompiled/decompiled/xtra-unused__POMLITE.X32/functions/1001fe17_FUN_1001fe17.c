
/* ==== FUN_1001fe17 @ 1001fe17 ==== 
 * signature: undefined __stdcall FUN_1001fe17(int param_1)
 * body: 1001fe17-1001fe42
 */

void FUN_1001fe17(int param_1)

{
  code *pcVar1;
  int iVar2;
  int iVar3;
  
  iVar2 = DAT_10021e40;
  iVar3 = FUN_1001648c();
  if ((iVar2 == iVar3) && (pcVar1 = *(code **)(iVar2 + 0xcc), pcVar1 != (code *)0x0)) {
    (*pcVar1)(1);
  }
  PostQuitMessage(param_1);
  return;
}


