
/* ==== FUN_1000ac80 @ 1000ac80 ==== 
 * signature: undefined4 * __fastcall FUN_1000ac80(undefined4 * param_1)
 * body: 1000ac80-1000ad3a
 */

undefined4 * __fastcall FUN_1000ac80(undefined4 *param_1)

{
  int *piVar1;
  int *piVar2;
  undefined4 uVar3;
  undefined4 *puVar4;
  undefined4 *unaff_FS_OFFSET;
  undefined4 local_10;
  code *pcStack_c;
  undefined4 local_8;
  
  local_10 = *unaff_FS_OFFSET;
  pcStack_c = FUN_1000ad41;
  *unaff_FS_OFFSET = &local_10;
  param_1[1] = 0;
  param_1[3] = 0;
  puVar4 = param_1 + 4;
  param_1[2] = 0;
  *param_1 = &PTR_FUN_1001527c;
  *puVar4 = 0;
  local_8 = 0;
  piVar2 = (int *)FUN_10005780();
  if (piVar2 != (int *)0x0) {
    (**(code **)(*piVar2 + 0xc))(piVar2,&DAT_10014a58,&DAT_10014a68,param_1 + 3);
  }
  piVar1 = (int *)param_1[3];
  if (piVar1 != (int *)0x0) {
    (**(code **)(*piVar1 + 0xc))(piVar1,puVar4);
    uVar3 = (**(code **)(*piVar2 + 0x14))(piVar2,*puVar4,param_1 + 2);
    param_1[1] = uVar3;
  }
  *unaff_FS_OFFSET = local_10;
  return param_1;
}


