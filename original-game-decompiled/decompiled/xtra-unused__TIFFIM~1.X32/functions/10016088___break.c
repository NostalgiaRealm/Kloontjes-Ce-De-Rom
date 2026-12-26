
/* ==== __break @ 10016088 ==== 
 * signature: noreturn undefined __stdcall __break(void)
 * body: 10016088-10016088
 */

void __break(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}


