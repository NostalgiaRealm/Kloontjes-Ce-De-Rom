
/* ==== __break @ 1000b79b ==== 
 * signature: noreturn undefined __stdcall __break(void)
 * body: 1000b79b-1000b79b
 */

void __break(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}


