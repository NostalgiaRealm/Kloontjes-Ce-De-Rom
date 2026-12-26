
/* ==== __break @ 1000fbbd ==== 
 * signature: noreturn undefined __stdcall __break(void)
 * body: 1000fbbd-1000fbbd
 */

void __break(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}


