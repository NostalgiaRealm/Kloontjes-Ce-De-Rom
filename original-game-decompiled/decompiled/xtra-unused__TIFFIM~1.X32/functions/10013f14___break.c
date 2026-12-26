
/* ==== __break @ 10013f14 ==== 
 * signature: noreturn undefined __stdcall __break(void)
 * body: 10013f14-10013f14
 */

void __break(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}


