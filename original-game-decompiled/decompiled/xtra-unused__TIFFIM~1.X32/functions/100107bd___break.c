
/* ==== __break @ 100107bd ==== 
 * signature: noreturn undefined __stdcall __break(void)
 * body: 100107bd-100107bd
 */

void __break(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}


