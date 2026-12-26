
/* ==== __break @ 1000d20c ==== 
 * signature: noreturn undefined __stdcall __break(void)
 * body: 1000d20c-1000d20c
 */

void __break(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}


