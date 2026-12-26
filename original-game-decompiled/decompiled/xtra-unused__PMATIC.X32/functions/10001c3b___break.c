
/* ==== __break @ 10001c3b ==== 
 * signature: noreturn undefined __stdcall __break(void)
 * body: 10001c3b-10001c3b
 */

void __break(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}


