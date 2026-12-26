
/* ==== FUN_10029ba8 @ 10029ba8 ==== 
 * signature: undefined __stdcall FUN_10029ba8(int param_1)
 * body: 10029ba8-10029bd3
 */

void FUN_10029ba8(int param_1)

{
  code *pcVar1;
  int iVar2;
  int iVar3;
  
  iVar2 = DAT_1002ae40;
  iVar3 = FUN_1001fbb2();
  if ((iVar2 == iVar3) && (pcVar1 = *(code **)(iVar2 + 0xcc), pcVar1 != (code *)0x0)) {
    (*pcVar1)(1);
  }
  PostQuitMessage(param_1);
  return;
}


