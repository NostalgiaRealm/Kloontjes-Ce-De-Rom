
/* ==== __break @ 10018bcf ==== 
 * signature: noreturn undefined __stdcall __break(void)
 * body: 10018bcf-10018bcf
 */

void __break(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}


