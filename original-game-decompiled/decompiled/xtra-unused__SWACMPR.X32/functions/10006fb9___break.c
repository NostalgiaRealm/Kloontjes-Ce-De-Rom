
/* ==== __break @ 10006fb9 ==== 
 * signature: noreturn undefined __stdcall __break(void)
 * body: 10006fb9-10006fb9
 */

void __break(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}


