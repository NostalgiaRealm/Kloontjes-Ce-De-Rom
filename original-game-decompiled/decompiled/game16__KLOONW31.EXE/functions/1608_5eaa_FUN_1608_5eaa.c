
/* ==== FUN_1608_5eaa @ 1608:5eaa ==== 
 * signature: uint * __cdecl16far FUN_1608_5eaa(void)
 * body: 1608:5eaa-1608:5f76
 */

uint * __cdecl16far FUN_1608_5eaa(void)

{
  undefined4 uVar1;
  uint uVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  undefined2 uVar6;
  uint *puVar7;
  int iStack_a;
  
  puVar7 = FUN_11d8_0bba(1);
  if (((undefined4 *)DAT_1628_2592)[0xe] != 0) {
    iVar5 = 0x10;
    do {
      uVar6 = (undefined2)((ulong)*(undefined4 *)((undefined4 *)DAT_1628_2592)[0xe] >> 0x10);
      iVar3 = (int)*(undefined4 *)((undefined4 *)DAT_1628_2592)[0xe];
      uVar1 = *(undefined4 *)(iVar3 + iVar5 + -0xc);
      iVar3 = *(int *)(iVar3 + iVar5 + -10);
      if (((iVar3 != 0) && (iVar3 != -1)) && (uVar2 = (uint)uVar1, 0 < (int)uVar2)) {
        uVar6 = (undefined2)((ulong)*(undefined4 *)*DAT_1628_2592 >> 0x10);
        iVar4 = (int)*(undefined4 *)*DAT_1628_2592;
        if ((((int)uVar2 <= *(int *)(iVar4 + 8)) && (0 < iVar3)) &&
           (iVar3 <= *(int *)(*(int *)(uVar2 * 0x18 + iVar4 + 8) * 0x168 + *DAT_1628_0bea + 0xe))) {
          iVar3 = FUN_1040_058e(0,CONCAT22(iVar3,uVar2));
          if (iVar3 == 0) {
            iStack_a = (int)((ulong)uVar1 >> 0x10);
            FUN_11e0_02c0(CONCAT22(uVar2 | iStack_a >> 0xf,iStack_a),(int *)puVar7);
          }
        }
      }
      iVar5 = iVar5 + 0x10;
    } while (iVar5 < 0x81);
  }
  return (uint *)puVar7;
}


