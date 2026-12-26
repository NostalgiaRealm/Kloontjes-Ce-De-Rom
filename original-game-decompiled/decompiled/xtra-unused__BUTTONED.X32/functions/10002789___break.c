
/* ==== __break @ 10002789 ==== 
 * signature: noreturn undefined __stdcall __break(void)
 * body: 10002789-10002789
 */

void __break(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}


