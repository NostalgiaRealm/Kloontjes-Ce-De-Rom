
/* ==== FUN_1330_0102 @ 1330:0102 ==== 
 * signature: uint * __cdecl16far FUN_1330_0102(void)
 * body: 1330:0102-1330:01b4
 */

uint * __cdecl16far FUN_1330_0102(void)

{
  int *piVar1;
  uint uVar2;
  uint *puVar3;
  int iVar4;
  uint uVar5;
  uint uVar6;
  int iVar7;
  uint *puVar8;
  uint *puVar9;
  
  iVar4 = FUN_1248_0c94();
  puVar9 = FUN_1130_05c4((long)iVar4);
  iVar7 = (int)((ulong)puVar9 >> 0x10);
  puVar3 = (uint *)puVar9;
  if (iVar7 != 0 || puVar3 != (uint *)0x0) {
    piVar1 = (int *)*puVar9;
    uVar2 = puVar3[1];
    *piVar1 = iVar4;
    FUN_1268_032c((uint *)CONCAT22(uVar2,piVar1 + 1));
    FUN_10b0_0a70((int *)0x16282a2c,(uint *)0x2a34,(uint *)&UINT_1628_1628,(uint *)(piVar1 + 1),
                  uVar2);
    uVar5 = iVar4 - 10U >> 2;
    if (uVar5 != 0) {
      puVar8 = (uint *)(piVar1 + 5);
      do {
        uVar6 = FUN_1248_0c94();
        *puVar8 = uVar6;
        uVar6 = FUN_1248_0c94();
        puVar8[1] = uVar6;
        FUN_1090_0000((int *)0x16282a2c,(uint *)0x2a34,(uint *)&UINT_1628_1628,puVar8,uVar2);
        puVar8 = puVar8 + 2;
        uVar5 = uVar5 - 1;
      } while (uVar5 != 0);
    }
  }
  return puVar3;
}


