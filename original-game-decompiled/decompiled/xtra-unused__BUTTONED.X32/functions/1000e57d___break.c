
/* ==== __break @ 1000e57d ==== 
 * signature: noreturn undefined __stdcall __break(void)
 * body: 1000e57d-1000e57d
 */

void __break(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}


