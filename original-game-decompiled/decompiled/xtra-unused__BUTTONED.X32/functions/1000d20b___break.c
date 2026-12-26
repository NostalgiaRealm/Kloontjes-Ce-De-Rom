
/* ==== __break @ 1000d20b ==== 
 * signature: noreturn undefined __stdcall __break(void)
 * body: 1000d20b-1000d20b
 */

void __break(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}


