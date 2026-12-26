
/* ==== FUN_1008_0775 @ 1008:0775 ==== 
 * signature: undefined __cdecl16far FUN_1008_0775(double param_1)
 * body: 1008:0775-1008:079a
 */

void __cdecl16far FUN_1008_0775(double param_1)

{
  code *pcVar1;
  int unaff_BP;
  int iVar2;
  longdouble lVar3;
  uint *puVar4;
  
  iVar2 = unaff_BP + 1;
  puVar4 = (uint *)&UINT_1628_1628;
  lVar3 = (longdouble)param_1;
  FUN_1008_0740();
  DAT_1628_1210 = (double)lVar3;
  pcVar1 = (code *)swi(0x3d);
  (*pcVar1)(puVar4,iVar2);
  return;
}


