
/* ==== FUN_12a8_079c @ 12a8:079c ==== 
 * signature: undefined __cdecl16far FUN_12a8_079c(void)
 * body: 12a8:079c-12a8:07dd
 */

void __cdecl16far FUN_12a8_079c(void)

{
  undefined4 *puVar1;
  undefined2 uVar2;
  undefined2 uVar3;
  int iVar4;
  undefined4 *puVar5;
  
  uVar3 = DAT_1628_1d40;
  puVar5 = (undefined4 *)0xf144;
  for (iVar4 = 0x40; uVar2 = DAT_1628_1d3c, iVar4 != 0; iVar4 = iVar4 + -1) {
    puVar1 = puVar5;
    puVar5 = puVar5 + 1;
    *puVar1 = 0xffffffff;
  }
  puVar5 = (undefined4 *)0xf244;
  for (iVar4 = 0x40; uVar3 = DAT_1628_1d3e, iVar4 != 0; iVar4 = iVar4 + -1) {
    puVar1 = puVar5;
    puVar5 = puVar5 + 1;
    *puVar1 = 0;
  }
  puVar5 = (undefined4 *)0xf0c4;
  for (iVar4 = 0x20; iVar4 != 0; iVar4 = iVar4 + -1) {
    puVar1 = puVar5;
    puVar5 = puVar5 + 1;
    *puVar1 = 0xffffffff;
  }
  return;
}


