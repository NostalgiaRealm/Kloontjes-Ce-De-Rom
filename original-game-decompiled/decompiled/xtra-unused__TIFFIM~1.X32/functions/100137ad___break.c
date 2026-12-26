
/* ==== __break @ 100137ad ==== 
 * signature: noreturn undefined __stdcall __break(void)
 * body: 100137ad-100137ad
 */

void __break(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}


