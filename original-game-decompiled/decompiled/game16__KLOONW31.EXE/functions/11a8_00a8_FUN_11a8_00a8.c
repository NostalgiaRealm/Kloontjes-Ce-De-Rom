
/* ==== FUN_11a8_00a8 @ 11a8:00a8 ==== 
 * signature: uint * __stdcall16far FUN_11a8_00a8(int param_1, undefined4 * param_2)
 * body: 11a8:00a8-11a8:00cc;11a8:00ce-11a8:014c
 */

uint * __stdcall16far FUN_11a8_00a8(int param_1,undefined4 *param_2)

{
  int iVar1;
  int iVar2;
  int iVar3;
  long lVar4;
  int *piVar5;
  int *piVar6;
  undefined2 uVar7;
  uint *puVar8;
  undefined4 local_16;
  
  piVar5 = (int *)*param_2;
  uVar7 = (undefined2)((ulong)piVar5 >> 0x10);
  piVar6 = (int *)((int)(int *)piVar5 + *piVar5);
  if (*piVar6 <= param_1) {
    return (uint *)0x0;
  }
  iVar1 = *piVar6;
  iVar2 = piVar6[param_1 * 2 + 1];
  local_16 = CONCAT22(piVar6[param_1 * 2 + 2],piVar6[param_1 * 2 + 1]);
  iVar3 = *(int *)*param_2;
  lVar4 = *(long *)(piVar6 + param_1 * 2 + 3);
  puVar8 = FUN_1068_05e8(3,lVar4 - local_16);
  if ((int)((ulong)puVar8 >> 0x10) != 0 || (uint *)puVar8 != (uint *)0x0) {
    FUN_1120_0a98(lVar4 - local_16,*(undefined2 **)puVar8,
                  (undefined2 *)
                  CONCAT22((int)((ulong)*param_2 >> 0x10),
                           (undefined2 *)((int)*param_2 + (iVar1 + 1) * 4 + iVar2 + iVar3 + 2)));
  }
  return (uint *)puVar8;
}


