
/* ==== __break @ 10012fae ==== 
 * signature: noreturn undefined __stdcall __break(void)
 * body: 10012fae-10012fae
 */

void __break(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}


