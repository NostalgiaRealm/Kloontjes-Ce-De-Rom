
/* ==== __break @ 10013cca ==== 
 * signature: noreturn undefined __stdcall __break(void)
 * body: 10013cca-10013cca
 */

void __break(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}


