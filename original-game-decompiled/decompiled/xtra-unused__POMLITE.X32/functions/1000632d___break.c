
/* ==== __break @ 1000632d ==== 
 * signature: noreturn undefined __stdcall __break(void)
 * body: 1000632d-1000632d
 */

void __break(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}


