
/* ==== FUN_0045160c @ 0045160c ==== 
 * signature: int __stdcall FUN_0045160c(undefined4 param_1, undefined4 * param_2)
 * body: 0045160c-00451696
 */

int FUN_0045160c(undefined4 param_1,undefined4 *param_2)

{
  int *piVar1;
  int iVar2;
  int *piVar3;
  undefined *puVar4;
  int **ppiVar5;
  int *local_c;
  int *local_8;
  
  ppiVar5 = &local_8;
  puVar4 = &DAT_00523808;
  piVar3 = (int *)&DAT_00523ec8;
  local_c = (int *)0x0;
  piVar1 = (int *)FUN_0044eb11();
  iVar2 = FUN_00505750(piVar1,piVar3,puVar4,(int *)ppiVar5);
  if (iVar2 == 0) {
    iVar2 = (**(code **)*local_8)(local_8,&DAT_00523ed8,&local_c);
    if (iVar2 == 0) {
      iVar2 = (**(code **)(*local_c + 0x10))(local_c,param_1);
      (**(code **)(*local_c + 8))(local_c);
    }
  }
  if ((iVar2 != 0) && (local_8 != (int *)0x0)) {
    (**(code **)(*local_8 + 8))(local_8);
    local_8 = (int *)0x0;
  }
  *param_2 = local_8;
  return iVar2;
}


