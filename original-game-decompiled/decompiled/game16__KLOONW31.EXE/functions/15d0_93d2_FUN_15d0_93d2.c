
/* ==== FUN_15d0_93d2 @ 15d0:93d2 ==== 
 * signature: undefined __cdecl16far FUN_15d0_93d2(void)
 * body: 15d0:93d2-15d0:93f6
 */

void __cdecl16far FUN_15d0_93d2(void)

{
  undefined4 *puVar1;
  undefined4 *puVar2;
  undefined2 uVar3;
  int iVar4;
  undefined4 *puVar5;
  undefined4 *puVar6;
  
  uVar3 = DAT_1628_1c44;
  puVar6 = (undefined4 *)0x34d0;
  puVar5 = (undefined4 *)0x34de;
  for (iVar4 = 3; iVar4 != 0; iVar4 = iVar4 + -1) {
    puVar2 = puVar6;
    puVar6 = puVar6 + 1;
    puVar1 = puVar5;
    puVar5 = puVar5 + 1;
    *puVar2 = *puVar1;
  }
  *(undefined2 *)puVar6 = *(undefined2 *)puVar5;
  DAT_1628_02da = 1;
  return;
}


