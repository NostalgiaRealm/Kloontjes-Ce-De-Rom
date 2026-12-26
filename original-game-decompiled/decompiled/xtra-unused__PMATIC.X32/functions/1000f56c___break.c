
/* ==== __break @ 1000f56c ==== 
 * signature: noreturn undefined __stdcall __break(void)
 * body: 1000f56c-1000f56c
 */

void __break(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}


