
/* ==== __break @ 1001bb93 ==== 
 * signature: noreturn undefined __stdcall __break(void)
 * body: 1001bb93-1001bb93
 */

void __break(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}


