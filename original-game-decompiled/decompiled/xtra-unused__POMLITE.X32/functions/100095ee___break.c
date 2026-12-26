
/* ==== __break @ 100095ee ==== 
 * signature: noreturn undefined __stdcall __break(void)
 * body: 100095ee-100095ee
 */

void __break(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}


