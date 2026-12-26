
/* ==== __break @ 1000233b ==== 
 * signature: noreturn undefined __stdcall __break(void)
 * body: 1000233b-1000233b
 */

void __break(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}


