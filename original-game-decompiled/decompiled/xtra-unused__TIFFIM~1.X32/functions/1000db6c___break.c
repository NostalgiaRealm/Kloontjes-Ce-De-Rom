
/* ==== __break @ 1000db6c ==== 
 * signature: noreturn undefined __stdcall __break(void)
 * body: 1000db6c-1000db6c
 */

void __break(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}


