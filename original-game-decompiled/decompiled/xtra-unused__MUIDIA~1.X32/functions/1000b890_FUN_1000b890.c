
/* ==== FUN_1000b890 @ 1000b890 ==== 
 * signature: int __thiscall FUN_1000b890(void * this, int param_1)
 * body: 1000b890-1000ba05
 */

int __thiscall FUN_1000b890(void *this,int param_1)

{
  undefined1 *puVar1;
  int *piVar2;
  undefined4 *unaff_FS_OFFSET;
  undefined1 local_a98 [1024];
  undefined1 local_698 [396];
  undefined1 local_50c [396];
  undefined1 local_380 [396];
  undefined1 local_1f4 [396];
  undefined1 local_68 [28];
  undefined1 local_4c [28];
  undefined4 local_30;
  undefined4 local_2c;
  undefined4 local_1c;
  int local_18;
  undefined1 *local_14;
  undefined4 local_10;
  code *pcStack_c;
  uint local_8;
  
  local_10 = *unaff_FS_OFFSET;
  pcStack_c = FUN_1000ba3b;
  *unaff_FS_OFFSET = &local_10;
  local_18 = 0;
  local_1c = 0;
  local_30 = 0;
  local_2c = 0;
  local_14 = &stack0xfffff55c;
  local_8 = 0;
  puVar1 = &stack0xfffff55c;
  if (*(int *)this != 3) {
    FUN_10017860(local_698,(char *)0x0,(char *)0x0,0,0x800407d2);
    __CxxThrowException_8(local_698,&DAT_10021e98);
    puVar1 = local_14;
  }
  local_14 = puVar1;
  if (*(int *)(param_1 + 0x14) == 1) {
    local_30 = **(undefined4 **)(param_1 + 0x18);
    local_2c = (*(undefined4 **)(param_1 + 0x18))[1];
    FUN_100158c0(local_68,&local_30,0);
    local_8 = CONCAT31(local_8._1_3_,1);
    local_18 = FUN_100162e0(local_68,&local_1c);
    if (local_18 != 0) {
      FUN_100181f0(local_50c,(char *)0x0,(char *)0x0,0,local_18);
      __CxxThrowException_8(local_50c,&DAT_10022560);
    }
    local_8 = local_8 & 0xffffff00;
    FUN_1000ba06();
  }
  piVar2 = FUN_100175c0(local_1f4,(char *)0x0,(char *)0x0,0,0x80040014);
  local_8._0_1_ = 2;
  (**(code **)(*piVar2 + 0x1c))(&local_1c,local_a98,0x400);
  local_8._0_1_ = 0;
  FUN_1000ba16();
  FUN_100158c0(local_4c,param_1 + 0xc,0);
  local_8 = CONCAT31(local_8._1_3_,3);
  local_18 = FUN_10015be0(local_4c,local_a98,0);
  if (local_18 != 0) {
    FUN_100181f0(local_380,(char *)0x0,(char *)0x0,0,local_18);
    __CxxThrowException_8(local_380,&DAT_10022560);
  }
  local_8 = local_8 & 0xffffff00;
  FUN_1000ba0e();
  *unaff_FS_OFFSET = local_10;
  return local_18;
}


