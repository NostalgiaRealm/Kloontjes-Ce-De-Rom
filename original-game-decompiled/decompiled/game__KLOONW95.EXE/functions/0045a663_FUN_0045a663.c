
/* ==== FUN_0045a663 @ 0045a663 ==== 
 * signature: undefined __stdcall FUN_0045a663(undefined4 param_1, undefined4 * param_2, int * param_3)
 * body: 0045a663-0045a73a
 */

void FUN_0045a663(undefined4 param_1,undefined4 *param_2,int *param_3)

{
  short sVar1;
  uint *puVar2;
  int iVar3;
  undefined4 local_8;
  
  if ((uint *)*param_3 != (uint *)0x0) {
    FUN_00502f5f((uint *)*param_3);
  }
  puVar2 = FUN_0045d58e(param_2,0x56575343,*(int *)(DAT_0052d490 + 8));
  *param_3 = (int)puVar2;
  DAT_0052e600 = FUN_00426492((int)param_2);
  if (((DAT_0052e600 == 0) && ((uint *)*param_3 != (uint *)0x0)) &&
     (iVar3 = FUN_005038a0((uint *)*param_3), iVar3 == 0)) {
    FUN_00502f6f(param_3);
    DAT_0052e600 = 0;
  }
  else if (DAT_0052e600 == 0) {
    local_8 = (uint *)0x0;
    sVar1 = FUN_004a67a5((uint *)*param_3,1,&local_8,0);
    if (sVar1 == 0) {
      FUN_00502f5f((uint *)*param_3);
      puVar2 = local_8;
      if (local_8 == (uint *)0x0) {
        puVar2 = FUN_004e69ab();
      }
      *param_3 = (int)puVar2;
      DAT_0052e600 = FUN_004a6472(param_3,(undefined2 *)((int)&local_8 + 2));
    }
    else {
      FUN_00502f6f(param_3);
      DAT_0052e600 = sVar1;
    }
  }
  if (*param_3 == 0) {
    puVar2 = FUN_004e69ab();
    *param_3 = (int)puVar2;
  }
  return;
}


