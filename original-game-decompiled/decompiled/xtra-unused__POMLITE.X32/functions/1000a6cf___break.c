
/* ==== __break @ 1000a6cf ==== 
 * signature: noreturn undefined __stdcall __break(void)
 * body: 1000a6cf-1000a6cf
 */

void __break(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}


