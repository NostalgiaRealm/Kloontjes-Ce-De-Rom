
/* ==== FUN_10008b90 @ 10008b90 ==== 
 * signature: undefined4 * __fastcall FUN_10008b90(undefined4 * param_1)
 * body: 10008b90-10008c4a
 */

undefined4 * __fastcall FUN_10008b90(undefined4 *param_1)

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
  pcStack_c = FUN_10008c51;
  *unaff_FS_OFFSET = &local_10;
  param_1[1] = 0;
  param_1[3] = 0;
  puVar4 = param_1 + 4;
  param_1[2] = 0;
  *param_1 = &PTR_FUN_10020b3c;
  *puVar4 = 0;
  local_8 = 0;
  piVar2 = (int *)FUN_10018650();
  if (piVar2 != (int *)0x0) {
    (**(code **)(*piVar2 + 0xc))(piVar2,&DAT_10020ee0,&DAT_10020ef0,param_1 + 3);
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


