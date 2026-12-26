
/* ==== FUN_12c0_0806 @ 12c0:0806 ==== 
 * signature: undefined __cdecl16far FUN_12c0_0806(void)
 * body: 12c0:0806-12c0:0825
 */

void __cdecl16far FUN_12c0_0806(void)

{
  undefined2 *puVar1;
  undefined2 uVar2;
  int iVar3;
  undefined2 *puVar4;
  
  uVar2 = DAT_1628_1eaa;
  DAT_1628_0fc6 = 0;
  DAT_1628_0fc8 = 0;
  DAT_1628_0fce = 0;
  puVar4 = (undefined2 *)0xdfc0;
  for (iVar3 = 0x7e; iVar3 != 0; iVar3 = iVar3 + -1) {
    puVar1 = puVar4;
    puVar4 = puVar4 + 1;
    *puVar1 = 0;
  }
  return;
}


