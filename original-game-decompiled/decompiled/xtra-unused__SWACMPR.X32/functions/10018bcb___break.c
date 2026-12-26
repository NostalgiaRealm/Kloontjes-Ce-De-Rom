
/* ==== __break @ 10018bcb ==== 
 * signature: noreturn undefined __stdcall __break(void)
 * body: 10018bcb-10018bcb
 */

void __break(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}


