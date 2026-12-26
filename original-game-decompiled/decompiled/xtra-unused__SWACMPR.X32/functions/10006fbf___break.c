
/* ==== __break @ 10006fbf ==== 
 * signature: noreturn undefined __stdcall __break(void)
 * body: 10006fbf-10006fbf
 */

void __break(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}


