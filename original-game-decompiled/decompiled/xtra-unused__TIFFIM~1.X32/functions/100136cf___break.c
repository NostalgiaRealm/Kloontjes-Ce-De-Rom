
/* ==== __break @ 100136cf ==== 
 * signature: noreturn undefined __stdcall __break(void)
 * body: 100136cf-100136cf
 */

void __break(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}


