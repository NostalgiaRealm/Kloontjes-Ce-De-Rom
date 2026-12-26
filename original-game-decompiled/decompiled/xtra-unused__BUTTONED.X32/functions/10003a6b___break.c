
/* ==== __break @ 10003a6b ==== 
 * signature: noreturn undefined __stdcall __break(void)
 * body: 10003a6b-10003a6b
 */

void __break(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}


