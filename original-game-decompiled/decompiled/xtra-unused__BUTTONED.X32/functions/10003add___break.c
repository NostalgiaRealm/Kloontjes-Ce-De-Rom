
/* ==== __break @ 10003add ==== 
 * signature: noreturn undefined __stdcall __break(void)
 * body: 10003add-10003add
 */

void __break(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}


