
/* ==== FUN_1608_e314 @ 1608:e314 ==== 
 * signature: undefined2 __cdecl16far FUN_1608_e314(void)
 * body: 1608:e314-1608:e38e;1608:e390-1608:e3bc
 */

undefined2 __cdecl16far FUN_1608_e314(void)

{
  long *plVar1;
  int iVar2;
  undefined2 uVar3;
  undefined2 unaff_SS;
  uint *puVar4;
  
  iVar2 = 0;
  plVar1 = (long *)0xe9b0;
  while ((*plVar1 == 0 || ((int)plVar1[1] != 0))) {
    iVar2 = iVar2 + 1;
    plVar1 = (long *)((int)plVar1 + 6);
    if ((long *)0xe9c7 < plVar1) {
      iVar2 = 0;
      plVar1 = (long *)0xe9b0;
      while (*plVar1 != 0) {
        iVar2 = iVar2 + 1;
        plVar1 = (long *)((int)plVar1 + 6);
        if ((long *)0xe9c7 < plVar1) {
          return 0;
        }
      }
      puVar4 = FUN_11d8_0bba(0);
      uVar3 = *(undefined2 *)&DAT_1628_1f76;
      iVar2 = iVar2 * 6;
      *(undefined2 *)(iVar2 + -0x1650) = (uint *)puVar4;
      *(undefined2 *)(iVar2 + -0x164e) = (int)((ulong)puVar4 >> 0x10);
      *(undefined2 *)(iVar2 + -0x164c) = 1;
LAB_1608_e383:
      return *(undefined2 *)(iVar2 + -0x1650);
    }
  }
  uVar3 = *(undefined2 *)&DAT_1628_1f76;
  iVar2 = iVar2 * 6;
  *(undefined2 *)(iVar2 + -0x164c) = 1;
  FUN_1608_e474(0,(undefined4 *)(undefined4 *)*(undefined4 *)(iVar2 + -0x1650),
                (int)((ulong)*(undefined4 *)(iVar2 + -0x1650) >> 0x10));
  FUN_12e8_0044((undefined4 *)(undefined4 *)*(undefined4 *)(iVar2 + -0x1650),
                (int)((ulong)*(undefined4 *)(iVar2 + -0x1650) >> 0x10));
  uVar3 = *(undefined2 *)&DAT_1628_1f76;
  goto LAB_1608_e383;
}


