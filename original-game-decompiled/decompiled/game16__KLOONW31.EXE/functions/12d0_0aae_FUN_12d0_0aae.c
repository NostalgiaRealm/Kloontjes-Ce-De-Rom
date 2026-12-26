
/* ==== FUN_12d0_0aae @ 12d0:0aae ==== 
 * signature: undefined __cdecl16far FUN_12d0_0aae(void)
 * body: 12d0:0aae-12d0:0c50
 */

void __cdecl16far FUN_12d0_0aae(void)

{
  undefined2 *puVar1;
  undefined4 *puVar2;
  int in_DX;
  undefined4 *puVar3;
  undefined1 local_a [6];
  int local_4;
  
  puVar2 = FUN_15d8_bbcc();
  local_4 = in_DX;
  if (in_DX != 0 || puVar2 != (undefined4 *)0x0) {
    puVar1 = (undefined2 *)((int)*puVar2 + 0x38);
    (*(code *)*puVar1)((uint *)&UINT_1628_15d8,puVar2,in_DX,local_a);
    puVar1 = (undefined2 *)((int)*puVar2 + 8);
    (*(code *)*puVar1)((uint *)&UINT_1628_15d8,puVar2);
  }
  FUN_15d8_bc7a();
  FUN_12d0_05dc(&DAT_1620_8de8);
  puVar3 = (undefined4 *)*(long *)0x8df0;
  if (puVar3 != (undefined4 *)0x0) {
    puVar1 = (undefined2 *)((int)*puVar3 + 8);
    (*(code *)*puVar1)((uint *)&UINT_1628_15d8,(undefined4 *)puVar3,(int)((ulong)puVar3 >> 0x10));
  }
  puVar3 = (undefined4 *)*(long *)0x8dec;
  if (puVar3 != (undefined4 *)0x0) {
    puVar1 = (undefined2 *)((int)*puVar3 + 8);
    (*(code *)*puVar1)((uint *)&UINT_1628_15d8,(undefined4 *)puVar3,(int)((ulong)puVar3 >> 0x10));
  }
  puVar3 = (undefined4 *)*(long *)0x8df8;
  if (puVar3 != (undefined4 *)0x0) {
    puVar1 = (undefined2 *)((int)*puVar3 + 8);
    (*(code *)*puVar1)((uint *)&UINT_1628_15d8,(undefined4 *)puVar3,(int)((ulong)puVar3 >> 0x10));
  }
  puVar3 = (undefined4 *)*(long *)0x8df4;
  if (puVar3 != (undefined4 *)0x0) {
    puVar1 = (undefined2 *)((int)*puVar3 + 8);
    (*(code *)*puVar1)((uint *)&UINT_1628_15d8,(undefined4 *)puVar3,(int)((ulong)puVar3 >> 0x10));
  }
  puVar3 = (undefined4 *)*(long *)0x8e00;
  if (puVar3 != (undefined4 *)0x0) {
    puVar1 = (undefined2 *)((int)*puVar3 + 8);
    (*(code *)*puVar1)((uint *)&UINT_1628_15d8,(undefined4 *)puVar3,(int)((ulong)puVar3 >> 0x10));
  }
  puVar3 = (undefined4 *)*(long *)0x8dfc;
  if (puVar3 != (undefined4 *)0x0) {
    puVar1 = (undefined2 *)((int)*puVar3 + 8);
    (*(code *)*puVar1)((uint *)&UINT_1628_15d8,(undefined4 *)puVar3,(int)((ulong)puVar3 >> 0x10));
  }
  FUN_1608_10a0();
  FUN_15d8_ba00();
  if (DAT_1628_03e4 != '\0') {
    puVar3 = (undefined4 *)FUN_1580_1040(*(undefined4 *)0x8de0);
    local_4 = (int)((ulong)puVar3 >> 0x10);
    puVar2 = (undefined4 *)puVar3;
    if (puVar3 != (undefined4 *)0x0) {
      puVar1 = (undefined2 *)((int)*puVar3 + 0x14);
      (*(code *)*puVar1)((uint *)&UINT_1628_1580,puVar3,0xba6c,(uint *)&UINT_1628_15d8,puVar2);
      puVar1 = (undefined2 *)((int)*puVar2 + 8);
      (*(code *)*puVar1)((uint *)&UINT_1628_1580,puVar2);
    }
    puVar3 = (undefined4 *)*(long *)0x8e04;
    if (puVar3 != (undefined4 *)0x0) {
      puVar1 = (undefined2 *)((int)*puVar3 + 8);
      (*(code *)*puVar1)((uint *)&UINT_1628_1580,(undefined4 *)puVar3);
    }
    FUN_1580_044c((undefined2 *)&DAT_1620_8de0);
    DAT_1628_03e4 = '\0';
  }
  FUN_15d8_a0a0();
  FUN_12d0_0006();
  return;
}


