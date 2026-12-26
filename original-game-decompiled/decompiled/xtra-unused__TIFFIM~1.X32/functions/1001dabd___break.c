
/* ==== __break @ 1001dabd ==== 
 * signature: noreturn undefined __stdcall __break(void)
 * body: 1001dabd-1001dabd
 */

void __break(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}


