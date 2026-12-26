
/* ==== FUN_1008_0196 @ 1008:0196 ==== 
 * signature: undefined __cdecl16near FUN_1008_0196(void)
 * body: 1008:0196-1008:01be
 */

/* WARNING: Removing unreachable block (ram,0x100801b4) */

void __cdecl16near FUN_1008_0196(void)

{
  code *pcVar1;
  
  if (DAT_1628_19cc != 0) {
    (*DAT_1628_19ca)();
  }
  pcVar1 = (code *)swi(0x21);
  (*pcVar1)();
  return;
}


