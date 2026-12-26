
/* ==== __break @ 10003a63 ==== 
 * signature: noreturn undefined __stdcall __break(void)
 * body: 10003a63-10003a63
 */

void __break(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}


