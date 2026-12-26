
/* ==== __break @ 1000c204 ==== 
 * signature: noreturn undefined __stdcall __break(void)
 * body: 1000c204-1000c204
 */

void __break(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}


