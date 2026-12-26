
/* ==== __break @ 1000accf ==== 
 * signature: noreturn undefined __stdcall __break(void)
 * body: 1000accf-1000accf
 */

void __break(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}


