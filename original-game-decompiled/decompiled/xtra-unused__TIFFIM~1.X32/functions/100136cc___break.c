
/* ==== __break @ 100136cc ==== 
 * signature: noreturn undefined __stdcall __break(void)
 * body: 100136cc-100136cc
 */

void __break(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}


