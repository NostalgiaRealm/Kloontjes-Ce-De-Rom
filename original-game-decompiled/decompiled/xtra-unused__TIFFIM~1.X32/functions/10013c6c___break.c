
/* ==== __break @ 10013c6c ==== 
 * signature: noreturn undefined __stdcall __break(void)
 * body: 10013c6c-10013c6c
 */

void __break(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}


