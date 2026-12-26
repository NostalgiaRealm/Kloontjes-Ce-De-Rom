
/* ==== __break @ 10002d0b ==== 
 * signature: noreturn undefined __stdcall __break(void)
 * body: 10002d0b-10002d0b
 */

void __break(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}


