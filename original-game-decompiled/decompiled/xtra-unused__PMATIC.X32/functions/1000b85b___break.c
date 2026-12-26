
/* ==== __break @ 1000b85b ==== 
 * signature: noreturn undefined __stdcall __break(void)
 * body: 1000b85b-1000b85b
 */

void __break(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}


