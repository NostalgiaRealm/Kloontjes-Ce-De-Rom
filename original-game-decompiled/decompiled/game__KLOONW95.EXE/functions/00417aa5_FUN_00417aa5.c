
/* ==== FUN_00417aa5 @ 00417aa5 ==== 
 * signature: undefined4 __stdcall FUN_00417aa5(int * param_1, int param_2)
 * body: 00417aa5-00417b1e
 */

undefined4 FUN_00417aa5(int *param_1,int param_2)

{
  undefined4 *puVar1;
  int iVar2;
  undefined4 uVar3;
  uint uVar4;
  int local_30 [10];
  undefined4 local_8;
  
  iVar2 = *param_1;
  puVar1 = (undefined4 *)FUN_0041422f((short)param_1[1]);
  FUN_00421a96(local_30,*puVar1,(int)*(short *)(puVar1 + 2));
  iVar2 = FUN_00422069(local_30,param_2,*(int *)(iVar2 + 4));
  if (iVar2 == -1) {
    uVar3 = 0;
  }
  else {
    uVar4 = FUN_004222e3(local_30,iVar2);
    if (uVar4 == 0) {
      uVar3 = 0;
    }
    else {
      iVar2 = FUN_00427da7(local_30[0],iVar2,&local_8);
      uVar3 = 0;
      if (iVar2 == 0) {
        *(undefined4 *)((int)param_1 + 0x1a) = local_8;
        uVar3 = 1;
      }
    }
  }
  return uVar3;
}


