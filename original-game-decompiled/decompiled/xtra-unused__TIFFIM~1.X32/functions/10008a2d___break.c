
/* ==== __break @ 10008a2d ==== 
 * signature: noreturn undefined __stdcall __break(void)
 * body: 10008a2d-10008a2d
 */

void __break(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}


