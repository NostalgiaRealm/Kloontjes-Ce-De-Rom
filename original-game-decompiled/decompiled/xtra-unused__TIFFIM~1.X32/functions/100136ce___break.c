
/* ==== __break @ 100136ce ==== 
 * signature: noreturn undefined __stdcall __break(void)
 * body: 100136ce-100136ce
 */

void __break(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}


