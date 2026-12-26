
/* ==== __break @ 10011ecf ==== 
 * signature: noreturn undefined __stdcall __break(void)
 * body: 10011ecf-10011ecf
 */

void __break(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}


