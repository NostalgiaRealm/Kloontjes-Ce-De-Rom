
/* ==== __break @ 10011e65 ==== 
 * signature: noreturn undefined __stdcall __break(void)
 * body: 10011e65-10011e65
 */

void __break(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}


