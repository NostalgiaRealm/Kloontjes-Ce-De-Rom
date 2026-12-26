
/* ==== FUN_00418ff8 @ 00418ff8 ==== 
 * signature: undefined __stdcall FUN_00418ff8(int * param_1)
 * body: 00418ff8-00419065
 */

void FUN_00418ff8(int *param_1)

{
  undefined4 uVar1;
  short sVar2;
  uint *local_8;
  
  sVar2 = DAT_0052e600;
  if (*(int *)(*param_1 + 0x14) != 0) {
    local_8 = (uint *)0x0;
    sVar2 = FUN_004a67a5(*(uint **)(*param_1 + 0x14),0,(int *)&local_8,1);
    if (sVar2 == 0) {
      uVar1 = *(undefined4 *)(*param_1 + 0x14);
      *(undefined4 *)(*param_1 + 0x14) = local_8;
      FUN_00417cde(param_1,*(int **)((int)param_1 + 10),*(uint **)(*param_1 + 0x14),'\0',2);
      FUN_00502f5f(local_8);
      *(undefined4 *)(*param_1 + 0x14) = uVar1;
      return;
    }
  }
  DAT_0052e600 = sVar2;
  FUN_00418954(param_1);
  return;
}


