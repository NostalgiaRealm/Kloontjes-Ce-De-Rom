
/* ==== FUN_15e8_42f6 @ 15e8:42f6 ==== 
 * signature: uint * __stdcall16far FUN_15e8_42f6(undefined2 param_1, int param_2, long * param_3)
 * body: 15e8:42f6-15e8:4353
 */

uint * __stdcall16far FUN_15e8_42f6(undefined2 param_1,int param_2,long *param_3)

{
  uint *puVar1;
  int *piVar2;
  undefined2 unaff_SS;
  int iVar3;
  int local_12 [2];
  undefined4 local_e;
  undefined4 local_a;
  undefined2 local_6;
  int local_4;
  
  local_4 = param_2;
  local_6 = param_1;
  iVar3 = (int)((ulong)param_3 >> 0x10);
  puVar1 = FUN_1378_1a74((long *)param_3,iVar3,CONCAT22(param_2,param_1));
  if (0 < (int)puVar1) {
    piVar2 = FUN_1378_1ae0(local_12,(long *)param_3,iVar3,(int)puVar1);
    local_e = *(undefined4 *)piVar2;
    if (local_4 < piVar2[1]) {
      local_a = local_e;
      puVar1 = (uint *)FUN_15e8_428e((int)puVar1,param_3);
    }
  }
  return puVar1;
}


