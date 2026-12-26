
/* ==== __break @ 10004c7b ==== 
 * signature: noreturn undefined __stdcall __break(void)
 * body: 10004c7b-10004c7b
 */

void __break(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}


