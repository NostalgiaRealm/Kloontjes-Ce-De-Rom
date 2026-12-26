
/* ==== __break @ 100024ee ==== 
 * signature: noreturn undefined __stdcall __break(void)
 * body: 100024ee-100024ee
 */

void __break(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}


