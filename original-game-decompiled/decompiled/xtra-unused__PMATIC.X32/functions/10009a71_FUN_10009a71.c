
/* ==== FUN_10009a71 @ 10009a71 ==== 
 * signature: undefined __stdcall FUN_10009a71(void)
 * body: 10009a71-10009a73
 */

void FUN_10009a71(void)

{
  code *pcVar1;
  undefined4 extraout_EDX;
  undefined2 uVar2;
  undefined2 uVar3;
  undefined2 uVar4;
  
  uVar2 = 0x1000;
  func_0x9a591000();
  uVar3 = 0x1000;
  uVar4 = 0x1000;
  func_0x9a591000(uVar2,extraout_EDX);
  func_0x04001000(CONCAT22(uVar4,uVar3));
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}


