
/* ==== FUN_1002ef50 @ 1002ef50 ==== 
 * signature: int __stdcall FUN_1002ef50(undefined4 param_1, undefined4 param_2, int param_3)
 * body: 1002ef50-1002efbc
 */

int FUN_1002ef50(undefined4 param_1,undefined4 param_2,int param_3)

{
  int *piVar1;
  int iVar2;
  int local_c;
  undefined1 local_8 [8];
  
  piVar1 = *(int **)(param_3 + 4);
  local_c = 0xf231;
  iVar2 = FUN_1002ede0(param_1,param_2,local_8,param_3);
  if (iVar2 != 0) {
    iVar2 = (**(code **)(*piVar1 + 0x34))(piVar1,local_8,&local_c);
    (**(code **)(*piVar1 + 0x30))(piVar1,&stack0xffffffec);
    if (iVar2 == 0) {
      local_c = (local_c << 8) / 0x168;
    }
  }
  return local_c;
}


