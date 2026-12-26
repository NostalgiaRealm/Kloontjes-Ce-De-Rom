
/* ==== __break @ 1000db6b ==== 
 * signature: noreturn undefined __stdcall __break(void)
 * body: 1000db6b-1000db6b
 */

void __break(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}


