
/* ==== FUN_00451482 @ 00451482 ==== 
 * signature: int __stdcall FUN_00451482(undefined4 param_1, int * param_2)
 * body: 00451482-00451500
 */

int FUN_00451482(undefined4 param_1,int *param_2)

{
  int *piVar1;
  int iVar2;
  int *piVar3;
  undefined *puVar4;
  int *piVar5;
  int *local_8;
  
  puVar4 = &DAT_00523b28;
  local_8 = (int *)0x0;
  piVar3 = (int *)&DAT_00523e88;
  *param_2 = 0;
  piVar5 = param_2;
  piVar1 = (int *)FUN_0044eb11();
  iVar2 = FUN_00505750(piVar1,piVar3,puVar4,piVar5);
  if (iVar2 == 0) {
    iVar2 = (*(code *)**(undefined4 **)*param_2)((undefined4 *)*param_2,&DAT_00523e98,&local_8);
    if (iVar2 == 0) {
      iVar2 = (**(code **)(*local_8 + 0x10))(local_8,param_1);
      (**(code **)(*local_8 + 8))(local_8);
    }
  }
  if ((iVar2 != 0) && (piVar5 = (int *)*param_2, piVar5 != (int *)0x0)) {
    (**(code **)(*piVar5 + 8))(piVar5);
    *param_2 = 0;
  }
  return iVar2;
}


