
/* ==== __break @ 10011ecc ==== 
 * signature: noreturn undefined __stdcall __break(void)
 * body: 10011ecc-10011ecc
 */

void __break(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}


