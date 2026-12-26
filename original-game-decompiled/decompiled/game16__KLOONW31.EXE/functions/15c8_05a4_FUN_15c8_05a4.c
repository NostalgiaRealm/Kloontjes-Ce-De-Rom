
/* ==== FUN_15c8_05a4 @ 15c8:05a4 ==== 
 * signature: undefined __cdecl16far FUN_15c8_05a4(void)
 * body: 15c8:05a4-15c8:0674
 */

void __cdecl16far FUN_15c8_05a4(void)

{
  int iVar1;
  undefined2 *puVar2;
  undefined4 uVar3;
  undefined2 uVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  undefined2 uStack_8;
  undefined4 local_6;
  
  iVar8 = 1;
  uStack_8 = (undefined2)((ulong)*(undefined4 *)*DAT_1628_2592 >> 0x10);
  iVar5 = (int)*(undefined4 *)*DAT_1628_2592;
  if (0 < *(int *)(iVar5 + 8)) {
    iVar7 = 0x18;
    do {
      iVar1 = ((int *)DAT_1628_0bea)[1];
      iVar6 = *(int *)(iVar5 + iVar7 + 8) * 0x168 + *DAT_1628_0bea;
      puVar2 = (undefined2 *)*(int *)(iVar6 + -0x150);
      iVar5 = *(int *)(iVar6 + -0x14e);
      if ((iVar5 != 0 || puVar2 != (undefined2 *)0x0) && (0 < *(long *)(iVar6 + -0xe))) {
        local_6 = (undefined2 *)CONCAT22(iVar5,puVar2);
        uVar4 = FUN_11a8_01d6((undefined2 *)CONCAT22(iVar5,puVar2));
        if ((char)uVar4 == '\0') {
          FUN_1010_03d6((int *)0x0,0,local_6);
          iVar5 = *(int *)((int)*(undefined4 *)*DAT_1628_2592 + iVar7 + 8) * 0x168 + *DAT_1628_0bea;
          uVar3 = *(undefined4 *)*(undefined4 *)(iVar5 + -0x150);
          *(undefined4 *)(iVar5 + -0x154) = CONCAT22((int)((ulong)uVar3 >> 0x10),(int)uVar3 + 0x40);
        }
      }
      iVar7 = iVar7 + 0x18;
      iVar8 = iVar8 + 1;
      uStack_8 = (undefined2)((ulong)*(undefined4 *)*DAT_1628_2592 >> 0x10);
      iVar5 = (int)*(undefined4 *)*DAT_1628_2592;
    } while (iVar8 <= *(int *)(iVar5 + 8));
  }
  return;
}


