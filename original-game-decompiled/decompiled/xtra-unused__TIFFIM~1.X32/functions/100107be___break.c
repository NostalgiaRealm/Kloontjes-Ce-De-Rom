
/* ==== __break @ 100107be ==== 
 * signature: noreturn undefined __stdcall __break(void)
 * body: 100107be-100107be
 */

void __break(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}


