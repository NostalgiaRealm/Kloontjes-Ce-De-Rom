
/* ==== __break @ 10011e6f ==== 
 * signature: noreturn undefined __stdcall __break(void)
 * body: 10011e6f-10011e6f
 */

void __break(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}


