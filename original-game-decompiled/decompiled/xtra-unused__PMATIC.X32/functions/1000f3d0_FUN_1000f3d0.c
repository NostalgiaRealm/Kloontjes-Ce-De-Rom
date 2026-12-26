
/* ==== FUN_1000f3d0 @ 1000f3d0 ==== 
 * signature: undefined4 * __stdcall FUN_1000f3d0(int * param_1, int * param_2, LPCSTR param_3, size_t param_4)
 * body: 1000f3d0-1000f539
 */

undefined4 * FUN_1000f3d0(int *param_1,int *param_2,LPCSTR param_3,size_t param_4)

{
  char cVar1;
  code *pcVar2;
  int iVar3;
  int *piVar4;
  undefined4 *puVar5;
  undefined4 uVar6;
  uint uVar7;
  LPCSTR pCVar8;
  undefined4 *unaff_FS_OFFSET;
  int local_4c;
  int local_48;
  int local_44;
  int local_40;
  undefined1 local_3c [12];
  undefined4 local_30 [2];
  int local_28;
  int local_20;
  int local_1c;
  undefined4 local_18;
  undefined4 *local_14;
  undefined4 local_10;
  code *pcStack_c;
  undefined4 local_8;
  
  local_10 = *unaff_FS_OFFSET;
  local_8 = 0xffffffff;
  pcStack_c = FUN_1000f558;
  *unaff_FS_OFFSET = &local_10;
  pcVar2 = *(code **)(*param_1 + 0x1c);
  piVar4 = (int *)(*pcVar2)();
  piVar4 = (int *)FUN_10005de0(*(void **)(*piVar4 + 8),local_30,param_3,param_4);
  local_20 = *piVar4;
  local_1c = piVar4[1];
  local_4c = *param_2;
  local_48 = param_2[1];
  local_44 = local_20 + local_4c;
  local_40 = local_1c + local_48;
  local_28 = local_4c;
  puVar5 = (undefined4 *)(*pcVar2)();
  FUN_1000ac40(local_14,&local_4c,*puVar5);
  local_8 = 0;
  FUN_1001baad(local_14 + 7);
  local_8._0_1_ = 1;
  FUN_1001baad(local_14 + 10);
  local_8._0_1_ = 2;
  iVar3 = *param_1;
  *local_14 = &PTR_FUN_100302b8;
  local_14[0x10] = param_1;
  (**(code **)(iVar3 + 0x1c))();
  FUN_10005e90(&local_18,local_14 + 0x12,local_14 + 0x13);
  if (param_4 == 0xffffffff) {
    uVar7 = 0xffffffff;
    pCVar8 = param_3;
    do {
      if (uVar7 == 0) break;
      uVar7 = uVar7 - 1;
      cVar1 = *pCVar8;
      pCVar8 = pCVar8 + 1;
    } while (cVar1 != '\0');
    param_4 = ~uVar7 - 1;
  }
  puVar5 = FUN_1001aa56(local_3c,param_3,param_4);
  local_8._0_1_ = 3;
  FUN_1001bbe9(local_14 + 7,puVar5);
  local_8 = CONCAT31(local_8._1_3_,2);
  FUN_1000f53a();
  FUN_1001bc00(local_14 + 10,(uint *)&DAT_1003446c);
  iVar3 = *(int *)(DAT_1003431c + 4);
  uVar6 = FUN_10002ee0(*(void **)(iVar3 + 0x48),*(int *)(iVar3 + 0x14),*(uint **)(iVar3 + 0x1c),
                       *(int *)(iVar3 + 0x28),*(int *)(iVar3 + 0x2c));
  local_14[0xd] = uVar6;
  *unaff_FS_OFFSET = local_10;
  return local_14;
}


