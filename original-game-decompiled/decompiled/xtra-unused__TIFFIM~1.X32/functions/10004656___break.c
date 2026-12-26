
/* ==== __break @ 10004656 ==== 
 * signature: noreturn undefined __stdcall __break(void)
 * body: 10004656-10004656
 */

void __break(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}


