
/* ==== __break @ 10006327 ==== 
 * signature: noreturn undefined __stdcall __break(void)
 * body: 10006327-10006327
 */

void __break(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}


