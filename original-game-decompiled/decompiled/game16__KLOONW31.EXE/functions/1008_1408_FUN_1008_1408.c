
/* ==== FUN_1008_1408 @ 1008:1408 ==== 
 * signature: undefined2 __cdecl16far FUN_1008_1408(undefined2 param_1, undefined2 * param_2)
 * body: 1008:1408-1008:1452
 */

/* WARNING: Removing unreachable block (ram,0x10081420) */

undefined2 __cdecl16far FUN_1008_1408(undefined2 param_1,undefined2 *param_2)

{
  code *pcVar1;
  undefined2 in_CX;
  undefined2 in_BX;
  int unaff_BP;
  undefined2 *puVar2;
  undefined2 uVar3;
  undefined4 uVar4;
  
  pcVar1 = (code *)swi(0x21);
  uVar4 = (*pcVar1)(unaff_BP + 1);
  if ((int)uVar4 == -1) {
    DAT_1628_121a = 0x16;
    uVar3 = 0xffff;
  }
  else {
    uVar3 = (undefined2)((ulong)param_2 >> 0x10);
    puVar2 = (undefined2 *)param_2;
    puVar2[2] = (int)uVar4;
    puVar2[1] = in_BX;
    puVar2[3] = in_CX;
    *param_2 = (int)((ulong)uVar4 >> 0x10);
    uVar3 = 0;
  }
  return uVar3;
}


