
/* ==== __break @ 100142bd ==== 
 * signature: noreturn undefined __stdcall __break(void)
 * body: 100142bd-100142bd
 */

void __break(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}


