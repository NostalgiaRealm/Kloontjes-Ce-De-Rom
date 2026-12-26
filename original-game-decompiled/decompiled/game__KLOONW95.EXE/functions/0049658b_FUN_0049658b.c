
/* ==== FUN_0049658b @ 0049658b ==== 
 * signature: int __stdcall FUN_0049658b(int * param_1)
 * body: 0049658b-00496651
 */

int FUN_0049658b(int *param_1)

{
  int iVar1;
  short sVar2;
  int iVar3;
  undefined4 local_70 [10];
  undefined1 local_48 [14];
  undefined1 local_3a;
  int local_34 [11];
  undefined4 local_8;
  
  iVar1 = *param_1;
  local_8 = *(undefined4 *)(iVar1 + 0x12);
  iVar3 = *(int *)(iVar1 + 0x1a);
  if (*(int *)(iVar1 + 0x16) == 2) {
    _memset(local_48,0,0x40);
    local_3a = 2;
    local_34[0] = 0;
    FUN_00421ae5(local_70,param_1,local_8,(int)*(short *)(*param_1 + 0x10),iVar3);
    FUN_0041775e(local_48,0,local_70,iVar3);
    iVar3 = *(short *)(*param_1 + 0x10) + iVar3;
    FUN_00421ae5(local_70,param_1,local_8,iVar3,*(int *)(*param_1 + 8) - iVar3);
    FUN_0041775e(local_48,3,local_70,0);
    sVar2 = DAT_0052e600;
    if (DAT_0052e600 == 0x10) {
      DAT_0052e600 = 0;
    }
    if ((sVar2 != 0) && (local_34[0] != 0)) {
      FUN_00502f6f(local_34);
    }
  }
  else {
    local_34[0] = 0;
  }
  return local_34[0];
}


