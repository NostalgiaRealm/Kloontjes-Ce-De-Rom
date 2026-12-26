
/* ==== __break @ 100139bb ==== 
 * signature: noreturn undefined __stdcall __break(void)
 * body: 100139bb-100139bb
 */

void __break(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}


