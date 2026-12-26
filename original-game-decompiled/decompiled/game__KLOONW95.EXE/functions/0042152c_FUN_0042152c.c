
/* ==== FUN_0042152c @ 0042152c ==== 
 * signature: undefined __stdcall FUN_0042152c(undefined4 * param_1)
 * body: 0042152c-00421574
 */

void FUN_0042152c(undefined4 *param_1)

{
  int *piVar1;
  undefined4 uVar2;
  undefined4 local_c;
  int local_8;
  
  uVar2 = FUN_004211bc(param_1,&local_c);
  FUN_004dd934((short *)&local_c,-local_c._2_2_,-(short)local_c);
  piVar1 = *(int **)((int)param_1 + 0x16);
  *piVar1 = local_c;
  piVar1[1] = local_8;
  *(undefined4 *)((int)param_1 + 0x1a) = uVar2;
  return;
}


