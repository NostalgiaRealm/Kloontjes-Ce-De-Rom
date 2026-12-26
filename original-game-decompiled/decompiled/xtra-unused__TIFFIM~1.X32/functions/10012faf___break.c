
/* ==== __break @ 10012faf ==== 
 * signature: noreturn undefined __stdcall __break(void)
 * body: 10012faf-10012faf
 */

void __break(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}


