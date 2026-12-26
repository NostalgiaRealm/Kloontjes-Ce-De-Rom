
/* ==== __break @ 10001aad ==== 
 * signature: noreturn undefined __stdcall __break(void)
 * body: 10001aad-10001aad
 */

void __break(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}


