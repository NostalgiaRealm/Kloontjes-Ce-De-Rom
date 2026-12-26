
/* ==== __break @ 10011def ==== 
 * signature: noreturn undefined __stdcall __break(void)
 * body: 10011def-10011def
 */

void __break(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}


