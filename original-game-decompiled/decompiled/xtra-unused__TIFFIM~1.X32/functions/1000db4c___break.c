
/* ==== __break @ 1000db4c ==== 
 * signature: noreturn undefined __stdcall __break(void)
 * body: 1000db4c-1000db4c
 */

void __break(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}


