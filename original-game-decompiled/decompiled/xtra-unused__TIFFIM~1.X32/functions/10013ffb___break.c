
/* ==== __break @ 10013ffb ==== 
 * signature: noreturn undefined __stdcall __break(void)
 * body: 10013ffb-10013ffb
 */

void __break(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}


