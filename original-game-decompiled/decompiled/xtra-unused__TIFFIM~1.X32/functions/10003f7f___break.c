
/* ==== __break @ 10003f7f ==== 
 * signature: noreturn undefined __stdcall __break(void)
 * body: 10003f7f-10003f7f
 */

void __break(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}


