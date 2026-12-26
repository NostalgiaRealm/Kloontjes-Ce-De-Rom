
/* ==== __break @ 100129ce ==== 
 * signature: noreturn undefined __stdcall __break(void)
 * body: 100129ce-100129ce
 */

void __break(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}


