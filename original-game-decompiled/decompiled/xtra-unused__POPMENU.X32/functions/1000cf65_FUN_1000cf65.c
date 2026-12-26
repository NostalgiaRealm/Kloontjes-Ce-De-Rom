
/* ==== FUN_1000cf65 @ 1000cf65 ==== 
 * signature: undefined4 __cdecl FUN_1000cf65(undefined4 * param_1, char * param_2)
 * body: 1000cf65-1000d070
 */

undefined4 __cdecl FUN_1000cf65(undefined4 *param_1,char *param_2)

{
  void *this;
  undefined4 uVar1;
  int iVar2;
  undefined4 *puVar3;
  undefined4 *unaff_FS_OFFSET;
  int *local_78;
  undefined4 local_68 [10];
  undefined4 local_40 [12];
  undefined4 local_10;
  code *pcStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  pcStack_c = FUN_1000d07e;
  local_10 = *unaff_FS_OFFSET;
  *unaff_FS_OFFSET = &local_10;
  if ((param_2 != (char *)0x0) && (*param_2 != '\0')) {
    puVar3 = local_68;
    for (iVar2 = 10; iVar2 != 0; iVar2 = iVar2 + -1) {
      *puVar3 = *param_1;
      param_1 = param_1 + 1;
      puVar3 = puVar3 + 1;
    }
    FUN_10026839(0,(int)param_2,local_40);
    this = (void *)FUN_1002e070(0xa0);
    local_8 = 0;
    if (this == (void *)0x0) {
      local_78 = (int *)0x0;
    }
    else {
      local_78 = FUN_1002d120(this,(int)local_68);
    }
    local_8 = 0xffffffff;
    if ((local_78 != (int *)0x0) && ((**(code **)(*local_78 + 4))(0,0), local_78 != (int *)0x0)) {
      (**(code **)*local_78)(1);
    }
  }
  uVar1 = FUN_1000d088();
  return uVar1;
}


