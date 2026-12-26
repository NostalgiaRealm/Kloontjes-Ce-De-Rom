
/* ==== __break @ 100103cf ==== 
 * signature: noreturn undefined __stdcall __break(void)
 * body: 100103cf-100103cf
 */

void __break(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}


