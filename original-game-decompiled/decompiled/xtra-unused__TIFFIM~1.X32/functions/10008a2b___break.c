
/* ==== __break @ 10008a2b ==== 
 * signature: noreturn undefined __stdcall __break(void)
 * body: 10008a2b-10008a2b
 */

void __break(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}


