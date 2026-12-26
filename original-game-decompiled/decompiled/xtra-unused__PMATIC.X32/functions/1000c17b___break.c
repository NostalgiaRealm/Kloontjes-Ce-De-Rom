
/* ==== __break @ 1000c17b ==== 
 * signature: noreturn undefined __stdcall __break(void)
 * body: 1000c17b-1000c17b
 */

void __break(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}


