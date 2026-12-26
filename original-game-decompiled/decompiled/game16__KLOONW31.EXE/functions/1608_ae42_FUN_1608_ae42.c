
/* ==== FUN_1608_ae42 @ 1608:ae42 ==== 
 * signature: int * __stdcall16far FUN_1608_ae42(int param_1)
 * body: 1608:ae42-1608:aec8;1608:aeca-1608:aed2
 */

int * __stdcall16far FUN_1608_ae42(int param_1)

{
  int *piVar1;
  undefined2 uVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  undefined2 uVar6;
  int *piVar7;
  int *piVar8;
  ulong *puVar9;
  
  piVar7 = FUN_1178_0e00(1,10);
  uVar2 = (undefined2)((ulong)piVar7 >> 0x10);
  piVar1 = (int *)piVar7;
  if (piVar7 != (int *)0x0) {
    piVar8 = FUN_1178_0e00(1,0x400);
    piVar1[1] = (int)(int *)piVar8;
    piVar1[2] = (int)((ulong)piVar8 >> 0x10);
    iVar5 = 0;
    iVar4 = 0;
    do {
      puVar9 = FUN_10b0_082c(param_1 * 0x100 + iVar4,0x434d4150);
      uVar6 = (undefined2)((ulong)*(undefined4 *)(piVar1 + 1) >> 0x10);
      iVar3 = (int)*(undefined4 *)(piVar1 + 1);
      *(undefined2 *)(iVar3 + iVar5) = (ulong *)puVar9;
      *(undefined2 *)(iVar3 + iVar5 + 2) = (int)((ulong)puVar9 >> 0x10);
      iVar4 = iVar4 + 1;
      iVar5 = iVar5 + 4;
    } while (iVar5 < 0x3fd);
    if (*(long *)(piVar1 + 1) != 0) {
      (piVar1 + 3)[0] = 0;
      (piVar1 + 3)[1] = 0;
      *piVar7 = param_1;
      return piVar7;
    }
  }
  return (int *)0x0;
}


