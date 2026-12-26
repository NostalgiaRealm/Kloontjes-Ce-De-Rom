
/* ==== FUN_100116f1 @ 100116f1 ==== 
 * signature: undefined __stdcall FUN_100116f1(void)
 * body: 100116f1-100116ff
 */

void FUN_100116f1(void)

{
  code *pcVar1;
  int in_EAX;
  
  iRam05050505 = iRam05050505 + in_EAX + 0xf0f0f0f;
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}


