
/* ==== __break @ 100137ab ==== 
 * signature: noreturn undefined __stdcall __break(void)
 * body: 100137ab-100137ab
 */

void __break(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}


