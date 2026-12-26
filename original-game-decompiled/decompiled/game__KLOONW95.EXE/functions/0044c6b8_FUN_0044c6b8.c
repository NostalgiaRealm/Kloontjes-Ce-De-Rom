
/* ==== FUN_0044c6b8 @ 0044c6b8 ==== 
 * signature: int __stdcall FUN_0044c6b8(undefined4 param_1, int * param_2)
 * body: 0044c6b8-0044c72e
 */

int FUN_0044c6b8(undefined4 param_1,int *param_2)

{
  int *piVar1;
  int iVar2;
  int *piVar3;
  undefined *puVar4;
  int *piVar5;
  int local_10;
  undefined4 local_c;
  int *local_8;
  
  local_8 = (int *)0x0;
  puVar4 = &DAT_00523868;
  piVar3 = (int *)&DAT_00523f28;
  piVar5 = param_2;
  piVar1 = (int *)FUN_0044eb11();
  iVar2 = FUN_00505750(piVar1,piVar3,puVar4,piVar5);
  if (iVar2 == 0) {
    FUN_00444e17(&local_10);
    local_c = param_1;
    iVar2 = (*(code *)**(undefined4 **)*param_2)((undefined4 *)*param_2,&DAT_00523f38,&local_8);
    if (iVar2 == 0) {
      (**(code **)(*local_8 + 0x10))(local_8,&local_10);
      (**(code **)(*local_8 + 8))(local_8);
    }
  }
  return iVar2;
}


