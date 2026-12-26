
/* ==== FUN_1008_0740 @ 1008:0740 ==== 
 * signature: undefined __cdecl16far FUN_1008_0740(void)
 * body: 1008:0740-1008:0774
 */

void __cdecl16far FUN_1008_0740(void)

{
  code *pcVar1;
  int unaff_BP;
  int iVar2;
  uint *puVar3;
  
  iVar2 = unaff_BP + 1;
  puVar3 = (uint *)&UINT_1628_1628;
  pcVar1 = (code *)swi(0x3d);
  (*pcVar1)();
  pcVar1 = (code *)swi(0x3d);
  (*pcVar1)(puVar3,iVar2);
  return;
}


