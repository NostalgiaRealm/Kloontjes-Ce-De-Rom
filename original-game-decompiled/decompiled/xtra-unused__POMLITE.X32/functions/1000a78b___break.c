
/* ==== __break @ 1000a78b ==== 
 * signature: noreturn undefined __stdcall __break(void)
 * body: 1000a78b-1000a78b
 */

void __break(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}


