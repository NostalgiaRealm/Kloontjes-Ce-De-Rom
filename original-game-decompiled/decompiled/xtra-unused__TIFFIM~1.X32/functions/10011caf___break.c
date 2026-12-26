
/* ==== __break @ 10011caf ==== 
 * signature: noreturn undefined __stdcall __break(void)
 * body: 10011caf-10011caf
 */

void __break(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}


