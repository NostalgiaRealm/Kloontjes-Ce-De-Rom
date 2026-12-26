
/* ==== __break @ 100102ed ==== 
 * signature: noreturn undefined __stdcall __break(void)
 * body: 100102ed-100102ed
 */

void __break(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}


