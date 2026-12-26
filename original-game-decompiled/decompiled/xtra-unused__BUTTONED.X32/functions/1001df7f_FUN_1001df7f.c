
/* ==== FUN_1001df7f @ 1001df7f ==== 
 * signature: undefined __stdcall FUN_1001df7f(int param_1)
 * body: 1001df7f-1001dfae
 */

void FUN_1001df7f(int param_1)

{
  code *pcVar1;
  int iVar2;
  int iVar3;
  
  iVar2 = FUN_1001c5f5();
  iVar2 = *(int *)(iVar2 + 4);
  iVar3 = FUN_10017235();
  if ((iVar3 == iVar2) && (pcVar1 = *(code **)(iVar2 + 0xb8), pcVar1 != (code *)0x0)) {
    (*pcVar1)(1,1);
  }
  PostQuitMessage(param_1);
  return;
}


