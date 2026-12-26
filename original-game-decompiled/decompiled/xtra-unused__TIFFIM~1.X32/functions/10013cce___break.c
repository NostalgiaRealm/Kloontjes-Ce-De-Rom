
/* ==== __break @ 10013cce ==== 
 * signature: noreturn undefined __stdcall __break(void)
 * body: 10013cce-10013cce
 */

void __break(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}


