
/* ==== __break @ 10003f72 ==== 
 * signature: noreturn undefined __stdcall __break(void)
 * body: 10003f72-10003f72
 */

void __break(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}


