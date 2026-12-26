
/* ==== FUN_12c0_020c @ 12c0:020c ==== 
 * signature: undefined __cdecl16far FUN_12c0_020c(void)
 * body: 12c0:020c-12c0:0221
 */

void __cdecl16far FUN_12c0_020c(void)

{
  undefined4 *puVar1;
  undefined2 uVar2;
  int iVar3;
  undefined4 *puVar4;
  
  uVar2 = DAT_1628_1e9a;
  puVar4 = (undefined4 *)0xf798;
  for (iVar3 = 0x40; iVar3 != 0; iVar3 = iVar3 + -1) {
    puVar1 = puVar4;
    puVar4 = puVar4 + 1;
    *puVar1 = 0;
  }
  return;
}


