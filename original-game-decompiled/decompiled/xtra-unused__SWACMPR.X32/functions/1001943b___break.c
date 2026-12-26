
/* ==== __break @ 1001943b ==== 
 * signature: noreturn undefined __stdcall __break(void)
 * body: 1001943b-1001943b
 */

void __break(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}


