
/* ==== __break @ 1000d67b ==== 
 * signature: noreturn undefined __stdcall __break(void)
 * body: 1000d67b-1000d67b
 */

void __break(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}


