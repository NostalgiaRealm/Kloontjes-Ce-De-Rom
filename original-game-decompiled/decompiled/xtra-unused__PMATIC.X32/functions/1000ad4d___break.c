
/* ==== __break @ 1000ad4d ==== 
 * signature: noreturn undefined __stdcall __break(void)
 * body: 1000ad4d-1000ad4d
 */

void __break(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}


