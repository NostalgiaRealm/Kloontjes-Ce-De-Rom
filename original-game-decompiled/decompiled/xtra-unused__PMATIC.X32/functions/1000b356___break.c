
/* ==== __break @ 1000b356 ==== 
 * signature: noreturn undefined __stdcall __break(void)
 * body: 1000b356-1000b356
 */

void __break(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}


