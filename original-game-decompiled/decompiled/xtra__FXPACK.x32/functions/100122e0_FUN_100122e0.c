
/* ==== FUN_100122e0 @ 100122e0 ==== 
 * signature: undefined4 __thiscall FUN_100122e0(void * this, int * param_1)
 * body: 100122e0-1001237f
 */

undefined4 __thiscall FUN_100122e0(void *this,int *param_1)

{
  char cVar1;
  int iVar2;
  int *piVar3;
  uint uVar4;
  uint uVar5;
  undefined4 *puVar6;
  int **ppiVar7;
  int **ppiVar8;
  undefined4 *puVar9;
  int *piStack_1c;
  
  piStack_1c = param_1;
  piVar3 = (int *)(**(code **)(*param_1 + 0x10))();
  if (piVar3 == (int *)0x0) {
    return 0;
  }
  iVar2 = *piVar3;
  (**(code **)(iVar2 + 0x14))(piVar3,FUN_100123f0,&stack0xfffffff0);
  (**(code **)(iVar2 + 8))(piVar3);
  if (((char)piStack_1c == 0xff) || ((char)piStack_1c == -1)) {
    return 0;
  }
  *(undefined1 *)((int)this + 0x128) = 0;
  uVar4 = 0xffffffff;
  ppiVar7 = &piStack_1c;
  do {
    ppiVar8 = ppiVar7;
    if (uVar4 == 0) break;
    uVar4 = uVar4 - 1;
    ppiVar8 = (int **)((int)ppiVar7 + 1);
    cVar1 = *(char *)ppiVar7;
    ppiVar7 = ppiVar8;
  } while (cVar1 != '\0');
  uVar4 = ~uVar4;
  puVar6 = (undefined4 *)((int)ppiVar8 - uVar4);
  puVar9 = (undefined4 *)((int)this + 0x128);
  for (uVar5 = uVar4 >> 2; uVar5 != 0; uVar5 = uVar5 - 1) {
    *puVar9 = *puVar6;
    puVar6 = puVar6 + 1;
    puVar9 = puVar9 + 1;
  }
  for (uVar4 = uVar4 & 3; uVar4 != 0; uVar4 = uVar4 - 1) {
    *(undefined1 *)puVar9 = *(undefined1 *)puVar6;
    puVar6 = (undefined4 *)((int)puVar6 + 1);
    puVar9 = (undefined4 *)((int)puVar9 + 1);
  }
  return 1;
}


