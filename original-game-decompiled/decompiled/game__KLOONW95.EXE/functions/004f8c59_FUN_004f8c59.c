
/* ==== FUN_004f8c59 @ 004f8c59 ==== 
 * signature: undefined4 __stdcall FUN_004f8c59(uint param_1, undefined4 * param_2)
 * body: 004f8c59-004f8cda
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

uint FUN_004f8c59(uint param_1,undefined4 *param_2)

{
  undefined4 *puVar1;
  int *piVar2;
  byte bVar3;
  int iVar4;
  uint uVar5;
  
  puVar1 = (undefined4 *)((int)param_2 + 0x9e);
  *(uint *)((int)param_2 + 0x8e) = param_1;
  *puVar1 = 2;
  bVar3 = FUN_004f8968(param_1);
  if (bVar3 == 0) {
    iVar4 = FUN_0041701e(param_1);
    *(int *)((int)param_2 + 0x9a) = iVar4;
    uVar5 = 0;
    if ((iVar4 != 0) && (uVar5 = FUN_0044c72f(*(int **)(iVar4 + 0x18),param_2), uVar5 == 0)) {
      *puVar1 = 1;
      return 1;
    }
    uVar5 = uVar5 & 0xffffff00;
  }
  else {
    piVar2 = (int *)((int)param_2 + 0x8a);
    *puVar1 = 0;
    *piVar2 = (int)&DAT_005317f8;
    _DAT_00531826 = param_1;
    *(undefined4 *)((int)param_2 + 0x9a) = 0;
    uVar5 = CONCAT31((int3)((uint)piVar2 >> 8),1);
    *(undefined4 *)(*piVar2 + 0x32) = 0;
  }
  return uVar5;
}


