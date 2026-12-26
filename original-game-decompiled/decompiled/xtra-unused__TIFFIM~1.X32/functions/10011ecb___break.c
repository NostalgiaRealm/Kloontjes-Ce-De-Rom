
/* ==== __break @ 10011ecb ==== 
 * signature: noreturn undefined __stdcall __break(void)
 * body: 10011ecb-10011ecb
 */

void __break(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}


