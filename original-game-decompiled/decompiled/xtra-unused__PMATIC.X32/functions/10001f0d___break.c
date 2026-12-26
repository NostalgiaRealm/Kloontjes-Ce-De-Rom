
/* ==== __break @ 10001f0d ==== 
 * signature: noreturn undefined __stdcall __break(void)
 * body: 10001f0d-10001f0d
 */

void __break(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}


