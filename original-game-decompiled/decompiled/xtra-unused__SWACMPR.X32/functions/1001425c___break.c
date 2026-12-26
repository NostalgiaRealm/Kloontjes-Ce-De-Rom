
/* ==== __break @ 1001425c ==== 
 * signature: noreturn undefined __stdcall __break(void)
 * body: 1001425c-1001425c
 */

void __break(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}


