
/* ==== __break @ 10011427 ==== 
 * signature: noreturn undefined __stdcall __break(void)
 * body: 10011427-10011427
 */

void __break(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}


