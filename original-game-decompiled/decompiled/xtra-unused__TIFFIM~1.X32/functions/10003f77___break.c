
/* ==== __break @ 10003f77 ==== 
 * signature: noreturn undefined __stdcall __break(void)
 * body: 10003f77-10003f77
 */

void __break(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}


