
/* ==== __break @ 10003f7a ==== 
 * signature: noreturn undefined __stdcall __break(void)
 * body: 10003f7a-10003f7a
 */

void __break(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}


