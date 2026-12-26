
/* ==== __break @ 10003a65 ==== 
 * signature: noreturn undefined __stdcall __break(void)
 * body: 10003a65-10003a65
 */

void __break(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}


