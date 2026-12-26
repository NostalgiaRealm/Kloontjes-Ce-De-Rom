
/* ==== __break @ 100140cf ==== 
 * signature: noreturn undefined __stdcall __break(void)
 * body: 100140cf-100140cf
 */

void __break(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}


