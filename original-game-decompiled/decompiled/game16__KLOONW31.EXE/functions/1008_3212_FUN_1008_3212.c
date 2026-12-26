
/* ==== FUN_1008_3212 @ 1008:3212 ==== 
 * signature: undefined __cdecl16far FUN_1008_3212(undefined2 param_1, undefined1[10] * param_2, byte * param_3, undefined2 param_4)
 * body: 1008:3212-1008:3236
 */

void __cdecl16far
FUN_1008_3212(undefined2 param_1,undefined1 (*param_2) [10],byte *param_3,undefined2 param_4)

{
  code *pcVar1;
  int unaff_BP;
  int iVar2;
  undefined1 in_ST0 [10];
  uint *puVar3;
  
  iVar2 = unaff_BP + 1;
  puVar3 = (uint *)&UINT_1628_1628;
  FUN_1008_4e0a(param_3,param_4);
  *param_2 = in_ST0;
  pcVar1 = (code *)swi(0x3d);
  (*pcVar1)(param_4,puVar3,iVar2);
  return;
}


