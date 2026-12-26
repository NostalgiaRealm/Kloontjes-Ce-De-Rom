
/* ==== FUN_1278_0406 @ 1278:0406 ==== 
 * signature: int * __cdecl16far FUN_1278_0406(void)
 * body: 1278:0406-1278:044c;1278:044e-1278:04c0;1278:04c2-1278:04c8
 */

int * __cdecl16far FUN_1278_0406(void)

{
  int *piVar1;
  undefined2 uVar2;
  long *plVar3;
  int iVar4;
  undefined2 uVar5;
  uint *unaff_SS;
  uint *puVar6;
  int *piVar7;
  
  iVar4 = DAT_1628_0fcc;
  if ((DAT_1628_0fcc < 0) ||
     (DAT_1628_0fcc = -1, puVar6 = (uint *)&UINT_1628_1628, *(long *)(iVar4 * 4 + -0x2040) != 0)) {
    iVar4 = 0;
    plVar3 = (long *)0xdfc0;
    while (puVar6 = unaff_SS, *plVar3 != 0) {
      iVar4 = iVar4 + 1;
      plVar3 = plVar3 + 1;
      if ((long *)0xe0bb < plVar3) {
        return (int *)0x0;
      }
    }
  }
  piVar7 = FUN_1138_03fc(0x1b8);
  uVar2 = (undefined2)((ulong)piVar7 >> 0x10);
  piVar1 = (int *)piVar7;
  uVar5 = *(undefined2 *)&DAT_1628_1eaa;
  *(int *)(iVar4 * 4 + -0x2040) = (int)piVar1;
  *(undefined2 *)(iVar4 * 4 + -0x203e) = uVar2;
  piVar1[4] = iVar4;
  (piVar1 + 2)[0] = 0;
  (piVar1 + 2)[1] = 0;
  *(undefined4 *)piVar7 = *(undefined4 *)&DAT_1628_0fc8;
  if (*(long *)&DAT_1628_0fc8 != 0) {
    uVar5 = (undefined2)((ulong)*(undefined4 *)&DAT_1628_0fc8 >> 0x10);
    iVar4 = (int)*(undefined4 *)&DAT_1628_0fc8;
    *(int *)(iVar4 + 4) = (int)piVar1;
    *(undefined2 *)(iVar4 + 6) = uVar2;
  }
  *(int *)&DAT_1628_0fc8 = (int)piVar1;
  *(undefined2 *)((int)(undefined4 *)&DAT_1628_0fc8 + 2) = uVar2;
  *(int *)&DAT_1628_0fc6 = *(int *)&DAT_1628_0fc6 + 1;
  *(int *)&DAT_1628_0fce = (int)piVar1;
  *(undefined2 *)((int)(undefined4 *)&DAT_1628_0fce + 2) = uVar2;
  return piVar1;
}


