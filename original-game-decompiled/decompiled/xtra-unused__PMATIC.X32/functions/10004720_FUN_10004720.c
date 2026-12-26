
/* ==== FUN_10004720 @ 10004720 ==== 
 * signature: undefined __stdcall FUN_10004720(CDC * param_1, int * param_2)
 * body: 10004720-100047c9;100047e4-100048b5
 */

void FUN_10004720(CDC *param_1,int *param_2)

{
  void *this;
  undefined4 *this_00;
  HGDIOBJ pvVar1;
  int iVar2;
  int *piVar3;
  int *piVar4;
  undefined4 *puVar5;
  undefined4 *unaff_FS_OFFSET;
  COLORREF CVar6;
  LONG local_38 [2];
  LONG local_30 [2];
  int local_28 [2];
  int local_20 [3];
  undefined4 *local_14;
  undefined4 local_10;
  code *pcStack_c;
  undefined4 local_8;
  
  local_10 = *unaff_FS_OFFSET;
  local_8 = 0xffffffff;
  pcStack_c = FUN_100047d2;
  *unaff_FS_OFFSET = &local_10;
  this = (void *)FUN_10013a4b(8);
  if (this == (void *)0x0) {
    puVar5 = (undefined4 *)0x0;
  }
  else {
    CVar6 = 0;
    local_20[0] = 1;
    local_20[1] = 0;
    piVar3 = (int *)FUN_1000c970((void *)*DAT_1003431c,local_28,local_20);
    puVar5 = FUN_100216c3(this,6,*piVar3,CVar6);
  }
  this_00 = (undefined4 *)FUN_10013a4b(8);
  if (this_00 == (undefined4 *)0x0) {
    this_00 = (undefined4 *)0x0;
  }
  else {
    *this_00 = &PTR_FUN_1002e0d0;
    *this_00 = &PTR_FUN_1002e510;
    this_00[1] = 0;
    *this_00 = &PTR_FUN_1002ebe0;
    local_8 = 0xffffffff;
    local_14 = this_00;
  }
  pvVar1 = GetStockObject(5);
  FUN_10021652(this_00,pvVar1);
  local_20[2] = FUN_10020e43(param_1,(int)puVar5);
  iVar2 = FUN_10020ea3(param_1,(int)this_00);
  Rectangle(*(HDC *)(param_1 + 4),*param_2,param_2[1],param_2[2],param_2[3]);
  FUN_100213a8(param_1,local_30,*param_2,param_2[1]);
  CDC::LineTo(param_1,param_2[2],param_2[3]);
  FUN_100213a8(param_1,local_38,param_2[2],param_2[1]);
  CDC::LineTo(param_1,*param_2,param_2[3]);
  piVar3 = (int *)FUN_10020e43(param_1,local_20[2]);
  piVar4 = (int *)FUN_10020ea3(param_1,iVar2);
  FUN_10021683((int)piVar4);
  if (piVar3 != (int *)0x0) {
    (**(code **)(*piVar3 + 4))(1);
  }
  if (piVar4 != (int *)0x0) {
    (**(code **)(*piVar4 + 4))(1);
  }
  *unaff_FS_OFFSET = local_10;
  return;
}


