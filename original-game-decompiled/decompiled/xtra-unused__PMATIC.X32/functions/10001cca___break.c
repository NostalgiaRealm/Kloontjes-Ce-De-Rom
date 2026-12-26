
/* ==== __break @ 10001cca ==== 
 * signature: noreturn undefined __stdcall __break(void)
 * body: 10001cca-10001cca
 */

void __break(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}


