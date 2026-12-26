
/* ==== FUN_15c8_c68c @ 15c8:c68c ==== 
 * signature: int __stdcall16far FUN_15c8_c68c(long param_1, undefined2 * param_2, long param_3, undefined4 param_4)
 * body: 15c8:c68c-15c8:c70e;15c8:c710-15c8:c7d5
 */

int __stdcall16far FUN_15c8_c68c(long param_1,undefined2 *param_2,long param_3,undefined4 param_4)

{
  undefined4 *puVar1;
  undefined4 *puVar2;
  int *piVar3;
  undefined4 *puVar4;
  int iVar5;
  undefined2 extraout_DX;
  undefined2 uVar6;
  int iVar7;
  undefined4 *puVar8;
  undefined2 uVar9;
  undefined2 unaff_SS;
  undefined2 *puVar10;
  undefined2 *puVar11;
  undefined4 local_1c [2];
  long local_14;
  int local_8;
  undefined4 local_6;
  
  uVar9 = (undefined2)((ulong)param_4 >> 0x10);
  iVar7 = (int)param_4;
  if (*(long *)(iVar7 + 0x8a) != 0) {
    local_6 = (undefined2 *)
              *(undefined4 *)((int)*(undefined4 *)*(undefined4 *)(iVar7 + 0x8a) + (int)param_3 * 4);
    if (local_6 != (undefined2 *)0x0) {
      puVar10 = (undefined2 *)FUN_1010_03d6((int *)0x0,0,local_6);
      puVar11 = (undefined2 *)FUN_1010_03d6((int *)0x0,0,param_2);
      FUN_1120_0a98(param_1,puVar11,puVar10);
      FUN_1010_0404();
      FUN_1010_0404();
      FUN_15c8_d856(param_3,iVar7,uVar9);
      return 0;
    }
  }
  FUN_15d0_0248(iVar7,uVar9);
  uVar6 = extraout_DX;
  puVar4 = (undefined4 *)FUN_15d0_00b6(param_3,iVar7,uVar9);
  puVar8 = local_1c;
  for (iVar5 = 5; iVar5 != 0; iVar5 = iVar5 + -1) {
    puVar2 = puVar8;
    puVar8 = puVar8 + 1;
    puVar1 = puVar4;
    puVar4 = puVar4 + 1;
    *puVar2 = *puVar1;
  }
  piVar3 = (int *)*(undefined4 *)(iVar7 + 0x9c);
  iVar5 = (int)param_3 * 10 + *piVar3;
  local_6 = (undefined2 *)CONCAT22(((int *)piVar3)[1],iVar5);
  local_8 = *(int *)(iVar5 + 4);
  FUN_15d0_027e(iVar7,uVar9);
  if (*(char *)(iVar7 + 0xa4) != '\0') {
    uVar9 = FUN_15c8_c5d8(param_3,param_4);
    if ((char)uVar9 == '\0') {
      return 0x1f6;
    }
  }
  if (local_14 == -1) {
    return 0xd0;
  }
  iVar7 = FUN_15c8_cc62((undefined2 *)param_2,param_2._2_2_,local_1c[0],local_8,param_3,param_4);
  return iVar7;
}


