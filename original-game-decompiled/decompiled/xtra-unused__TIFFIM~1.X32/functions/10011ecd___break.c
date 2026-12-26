
/* ==== __break @ 10011ecd ==== 
 * signature: noreturn undefined __stdcall __break(void)
 * body: 10011ecd-10011ecd
 */

void __break(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}


