
/* ==== __break @ 10013c6d ==== 
 * signature: noreturn undefined __stdcall __break(void)
 * body: 10013c6d-10013c6d
 */

void __break(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}


