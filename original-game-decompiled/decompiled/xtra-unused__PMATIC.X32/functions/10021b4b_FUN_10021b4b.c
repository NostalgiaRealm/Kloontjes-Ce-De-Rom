
/* ==== FUN_10021b4b @ 10021b4b ==== 
 * signature: undefined4 * __stdcall FUN_10021b4b(void * param_1, uint * param_2)
 * body: 10021b4b-10021bfa
 */

undefined4 * FUN_10021b4b(void *param_1,uint *param_2)

{
  ushort uVar1;
  undefined4 *puVar2;
  uint uVar3;
  int iVar4;
  uint uVar5;
  CHAR local_48 [68];
  
  if (*(uint *)((int)param_1 + 0x20) < *(int *)((int)param_1 + 0x1c) + 2U) {
    FUN_10021e2e(param_1,(*(int *)((int)param_1 + 0x1c) - *(uint *)((int)param_1 + 0x20)) + 2);
  }
  uVar1 = **(ushort **)((int)param_1 + 0x1c);
  *(ushort **)((int)param_1 + 0x1c) = *(ushort **)((int)param_1 + 0x1c) + 1;
  *param_2 = (uint)uVar1;
  if (*(uint *)((int)param_1 + 0x20) < *(int *)((int)param_1 + 0x1c) + 2U) {
    FUN_10021e2e(param_1,(*(int *)((int)param_1 + 0x1c) - *(uint *)((int)param_1 + 0x20)) + 2);
  }
  uVar1 = **(ushort **)((int)param_1 + 0x1c);
  *(ushort **)((int)param_1 + 0x1c) = *(ushort **)((int)param_1 + 0x1c) + 1;
  if (uVar1 < 0x40) {
    uVar5 = (uint)uVar1;
    uVar3 = FUN_10021c64(param_1,local_48,uVar5);
    if (uVar3 == uVar5) {
      local_48[uVar5] = '\0';
      for (puVar2 = DAT_1002ae50; puVar2 != (undefined4 *)0x0; puVar2 = (undefined4 *)puVar2[5]) {
        iVar4 = lstrcmpA(local_48,(LPCSTR)*puVar2);
        if (iVar4 == 0) {
          return puVar2;
        }
      }
    }
  }
  return (undefined4 *)0x0;
}


