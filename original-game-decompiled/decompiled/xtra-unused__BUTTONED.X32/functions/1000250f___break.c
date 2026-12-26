
/* ==== __break @ 1000250f ==== 
 * signature: noreturn undefined __stdcall __break(void)
 * body: 1000250f-1000250f
 */

void __break(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}


