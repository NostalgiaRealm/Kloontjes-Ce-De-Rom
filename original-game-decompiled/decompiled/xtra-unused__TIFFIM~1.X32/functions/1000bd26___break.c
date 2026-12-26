
/* ==== __break @ 1000bd26 ==== 
 * signature: noreturn undefined __stdcall __break(void)
 * body: 1000bd26-1000bd26
 */

void __break(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}


