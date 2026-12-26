
/* ==== __break @ 100107bb ==== 
 * signature: noreturn undefined __stdcall __break(void)
 * body: 100107bb-100107bb
 */

void __break(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}


