
/* ==== __break @ 100139bd ==== 
 * signature: noreturn undefined __stdcall __break(void)
 * body: 100139bd-100139bd
 */

void __break(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}


