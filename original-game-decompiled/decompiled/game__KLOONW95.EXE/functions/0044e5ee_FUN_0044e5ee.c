
/* ==== FUN_0044e5ee @ 0044e5ee ==== 
 * signature: int __stdcall FUN_0044e5ee(undefined4 param_1, undefined4 param_2, undefined4 param_3, int * param_4)
 * body: 0044e5ee-0044e662
 */

int FUN_0044e5ee(undefined4 param_1,undefined4 param_2,undefined4 param_3,int *param_4)

{
  int *piVar1;
  int iVar2;
  int *piVar3;
  undefined *puVar4;
  int *piVar5;
  int *local_8;
  
  local_8 = (int *)0x0;
  puVar4 = &DAT_005236f8;
  piVar3 = (int *)&DAT_00523ea8;
  piVar5 = param_4;
  piVar1 = (int *)FUN_0044eb11();
  iVar2 = FUN_00505750(piVar1,piVar3,puVar4,piVar5);
  if (iVar2 == 0) {
    iVar2 = (*(code *)**(undefined4 **)*param_4)((undefined4 *)*param_4,&DAT_00523eb8,&local_8);
    if (iVar2 == 0) {
      iVar2 = (**(code **)(*local_8 + 0xc))(local_8,param_1,param_2,param_3);
    }
  }
  if (local_8 != (int *)0x0) {
    (**(code **)(*local_8 + 8))(local_8);
  }
  return iVar2;
}


