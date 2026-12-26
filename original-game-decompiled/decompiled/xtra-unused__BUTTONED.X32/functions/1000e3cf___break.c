
/* ==== __break @ 1000e3cf ==== 
 * signature: noreturn undefined __stdcall __break(void)
 * body: 1000e3cf-1000e3cf
 */

void __break(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}


