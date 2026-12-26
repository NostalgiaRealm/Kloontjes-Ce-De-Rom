
/* ==== __break @ 10002786 ==== 
 * signature: noreturn undefined __stdcall __break(void)
 * body: 10002786-10002786
 */

void __break(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}


