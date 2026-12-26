
/* ==== FUN_12d8_19e2 @ 12d8:19e2 ==== 
 * signature: undefined __cdecl16far FUN_12d8_19e2(void)
 * body: 12d8:19e2-12d8:1a51
 */

/* WARNING: Restarted to delay deadcode elimination for space: ram */

void __cdecl16far FUN_12d8_19e2(void)

{
  undefined4 *puVar1;
  undefined4 *puVar2;
  undefined2 uVar3;
  undefined4 *puVar4;
  int iVar5;
  undefined4 *puVar6;
  
  uVar3 = DAT_1628_1f74;
  *(undefined4 *)0xe980 = 0;
  *(undefined4 *)0xe984 = 0;
  *(undefined4 *)0xe988 = 0;
  *(undefined4 *)0xe98c = 0;
  FUN_12d8_1a52(0x7d,6,(undefined4 *)0xe960,(uint *)&UINT_1628_1620);
  FUN_12d8_1a52(0x7d,0,(undefined4 *)0xe970,(uint *)&UINT_1628_1620);
  puVar4 = (undefined4 *)0xe9a0;
  puVar6 = (undefined4 *)0xe960;
  for (iVar5 = 4; iVar5 != 0; iVar5 = iVar5 + -1) {
    puVar2 = puVar4;
    puVar4 = puVar4 + 1;
    puVar1 = puVar6;
    puVar6 = puVar6 + 1;
    *puVar2 = *puVar1;
  }
  DAT_1620_e9a0 = DAT_1620_e9a0 | 0x1d;
  *(byte *)0xe990 = *(byte *)0xe990 | 0x3e;
  return;
}


