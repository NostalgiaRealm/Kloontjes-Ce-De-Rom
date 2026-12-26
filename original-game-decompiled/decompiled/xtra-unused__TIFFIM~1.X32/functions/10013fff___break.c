
/* ==== __break @ 10013fff ==== 
 * signature: noreturn undefined __stdcall __break(void)
 * body: 10013fff-10013fff
 */

void __break(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}


