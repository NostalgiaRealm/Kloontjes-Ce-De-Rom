
/* ==== __break @ 1000db6d ==== 
 * signature: noreturn undefined __stdcall __break(void)
 * body: 1000db6d-1000db6d
 */

void __break(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}


