
/* ==== __break @ 100139be ==== 
 * signature: noreturn undefined __stdcall __break(void)
 * body: 100139be-100139be
 */

void __break(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}


