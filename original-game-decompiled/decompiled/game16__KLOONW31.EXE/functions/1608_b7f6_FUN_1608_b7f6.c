
/* ==== FUN_1608_b7f6 @ 1608:b7f6 ==== 
 * signature: int __stdcall16far FUN_1608_b7f6(ulong param_1, undefined4 param_2, ulong param_3, int * param_4)
 * body: 1608:b7f6-1608:b875
 */

int __stdcall16far FUN_1608_b7f6(ulong param_1,undefined4 param_2,ulong param_3,int *param_4)

{
  int iVar1;
  uint uVar2;
  int iVar3;
  int local_6;
  
  local_6 = (int)param_3;
  if (*param_4 == 0x6d69) {
    if (((int *)param_4)[1] == 0x75) {
      iVar1 = 0x22;
      local_6 = (int)(param_3 >> 7);
    }
    else {
      iVar3 = ((int *)param_4)[1] + -0x77;
      if (iVar3 != 0) {
        return local_6;
      }
      iVar1 = FUN_1608_b8fa(param_1,(int)param_2,(uint)((ulong)param_2 >> 0x10));
      uVar2 = FUN_1608_b934(iVar1);
      local_6 = (int)(param_3 / CONCAT22(iVar3 * 2 + (uint)CARRY2(uVar2,uVar2),uVar2 * 2));
    }
    local_6 = local_6 * iVar1;
  }
  return local_6;
}


