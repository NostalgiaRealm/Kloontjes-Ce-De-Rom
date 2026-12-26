
/* ==== FUN_15d8_bbcc @ 15d8:bbcc ==== 
 * signature: undefined4 * __cdecl16far FUN_15d8_bbcc(void)
 * body: 15d8:bbcc-15d8:bc79
 */

undefined4 * __cdecl16far FUN_15d8_bbcc(void)

{
  undefined2 *puVar1;
  undefined2 uVar2;
  undefined4 *puVar3;
  undefined2 in_DX;
  uint *unaff_CS;
  undefined4 *puVar4;
  undefined4 *local_a;
  undefined2 local_4;
  
  if (DAT_1628_03e6 == (undefined4 *)0x0) {
    uVar2 = FUN_12d0_0c52();
    unaff_CS = (uint *)&UINT_1628_1580;
    puVar4 = (undefined4 *)FUN_1580_1040(CONCAT22(in_DX,uVar2));
    local_4 = (undefined2)((ulong)puVar4 >> 0x10);
    puVar3 = (undefined4 *)puVar4;
    if (puVar4 != (undefined4 *)0x0) {
      local_a = (undefined4 *)0x0;
      puVar1 = (undefined2 *)((int)*puVar4 + 0x14);
      (*(code *)*puVar1)((uint *)&UINT_1628_1580,puVar4,0xbad2,(uint *)&UINT_1628_15d8,&local_a);
      if (local_a != (undefined4 *)0x0) {
        puVar1 = (undefined2 *)((int)*puVar3 + 0x20);
        (*(code *)*puVar1)((uint *)&UINT_1628_1580,puVar3,local_4,local_a,
                           (undefined2 *)&DAT_1628_2bf6,(uint *)&UINT_1628_1620,0x3e6,
                           (uint *)&UINT_1628_1628);
        puVar1 = (undefined2 *)((int)*local_a + 8);
        (*(code *)*puVar1)((uint *)&UINT_1628_1580,(undefined4 *)local_a,
                           (int)((ulong)local_a >> 0x10));
      }
      puVar1 = (undefined2 *)((int)*puVar3 + 8);
      (*(code *)*puVar1)((uint *)&UINT_1628_1580,puVar3,local_4);
    }
  }
  if (DAT_1628_03e6 != (undefined4 *)0x0) {
    puVar1 = (undefined2 *)((int)*DAT_1628_03e6 + 4);
    (*(code *)*puVar1)(unaff_CS,(undefined4 *)DAT_1628_03e6,(int)((ulong)DAT_1628_03e6 >> 0x10));
  }
  puVar3 = (undefined4 *)DAT_1628_03e6;
  return puVar3;
}


