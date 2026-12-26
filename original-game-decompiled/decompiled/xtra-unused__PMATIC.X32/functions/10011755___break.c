
/* ==== __break @ 10011755 ==== 
 * signature: noreturn undefined __stdcall __break(void)
 * body: 10011755-10011755
 */

void __break(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}


