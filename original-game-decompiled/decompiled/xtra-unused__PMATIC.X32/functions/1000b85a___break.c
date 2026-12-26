
/* ==== __break @ 1000b85a ==== 
 * signature: noreturn undefined __stdcall __break(void)
 * body: 1000b85a-1000b85a
 */

void __break(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}


