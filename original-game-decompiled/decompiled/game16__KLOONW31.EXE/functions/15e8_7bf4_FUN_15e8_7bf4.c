
/* ==== FUN_15e8_7bf4 @ 15e8:7bf4 ==== 
 * signature: undefined __cdecl16far FUN_15e8_7bf4(void)
 * body: 15e8:7bf4-15e8:7c33
 */

void __cdecl16far FUN_15e8_7bf4(void)

{
  long lVar1;
  
  lVar1 = *(long *)((int)*(undefined4 *)*(undefined4 *)0xbc88 + 8) - *(long *)0xbc90;
  FUN_15e8_62ea(lVar1,(int *)(int *)*(undefined4 *)0xbc8c,
                (int)((ulong)*(undefined4 *)0xbc8c >> 0x10));
  *(long *)0xbc90 = *(long *)0xbc90 + lVar1;
  return;
}


