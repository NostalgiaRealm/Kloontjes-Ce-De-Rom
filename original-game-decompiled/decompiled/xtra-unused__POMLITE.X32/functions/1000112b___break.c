
/* ==== __break @ 1000112b ==== 
 * signature: noreturn undefined __stdcall __break(void)
 * body: 1000112b-1000112b
 */

void __break(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}


