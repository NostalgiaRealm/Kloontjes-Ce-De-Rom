
/* ==== __break @ 1001bd5b ==== 
 * signature: noreturn undefined __stdcall __break(void)
 * body: 1001bd5b-1001bd5b
 */

void __break(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}


