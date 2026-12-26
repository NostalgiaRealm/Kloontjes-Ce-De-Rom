
/* ==== FUN_1000c6d0 @ 1000c6d0 ==== 
 * signature: uint __cdecl FUN_1000c6d0(uint param_1, uint param_2)
 * body: 1000c6d0-1000c7d6
 */

uint __cdecl FUN_1000c6d0(uint param_1,uint param_2)

{
  int iVar1;
  uint *puVar2;
  int *piVar3;
  uint uVar4;
  uint local_4;
  
  if (0xffffd000 < param_2) {
    param_2 = 0xffffd000;
  }
  uVar4 = param_2 + 3 & 0xfffffffc;
  FUN_1000dd08(9);
  piVar3 = *(int **)(param_1 - 4);
  local_4 = (*(uint *)(*piVar3 + 4) & 0xfffffffc) - param_1;
  if (local_4 < uVar4) {
    iVar1 = FUN_1000c7d7(piVar3,&local_4,uVar4);
    if (iVar1 != 0) {
      if (((undefined4 *)*piVar3 != &DAT_1002b7f4) && (((byte)((undefined4 *)*piVar3)[1] & 3) != 2))
      {
        param_1 = 0;
        goto LAB_1000c7c3;
      }
      iVar1 = 0;
      puVar2 = &DAT_10024610;
      do {
        if ((*puVar2 < param_1) && (param_1 <= puVar2[1] + *puVar2)) break;
        puVar2 = puVar2 + 3;
        iVar1 = iVar1 + 1;
      } while (puVar2 < &DAT_10024910);
      if (iVar1 == 0x40) {
        param_1 = 0;
        goto LAB_1000c7c3;
      }
      iVar1 = FUN_1000e986(iVar1,(uVar4 - local_4) + 0xfff & 0xfffff000);
      if (iVar1 == 0) {
        iVar1 = FUN_1000c7d7(piVar3,&local_4,uVar4);
        if (iVar1 == 0) goto LAB_1000c79f;
      }
      param_1 = 0;
      goto LAB_1000c7c3;
    }
  }
LAB_1000c79f:
  if (uVar4 < local_4) {
    piVar3 = FUN_1000c267(piVar3,uVar4);
    if (piVar3 != (int *)0x0) {
      piVar3[1] = piVar3[1] & 0xfffffffdU | 1;
      local_4 = uVar4;
    }
  }
LAB_1000c7c3:
  FUN_1000dd70(9);
  return param_1;
}


