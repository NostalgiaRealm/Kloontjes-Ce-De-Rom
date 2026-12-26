
/* ==== __break @ 10016089 ==== 
 * signature: noreturn undefined __stdcall __break(void)
 * body: 10016089-10016089
 */

void __break(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}


