
/* ==== FUN_1001f440 @ 1001f440 ==== 
 * signature: undefined4 __thiscall FUN_1001f440(void * this, int * param_1)
 * body: 1001f440-1001f4aa
 */

undefined4 __thiscall FUN_1001f440(void *this,int *param_1)

{
  int iVar1;
  int *piVar2;
  int iVar3;
  int local_18;
  undefined4 local_14 [5];
  
  *param_1 = 0;
  piVar2 = FUN_10022af0(*(int **)((int)this + 0x7c));
  *param_1 = local_18;
  if (local_18 != 0) {
    return 0;
  }
  local_14[0] = 1;
  iVar1 = *piVar2;
  iVar3 = (**(code **)(iVar1 + 0x14))(piVar2,local_14);
  *param_1 = iVar3;
  (**(code **)(iVar1 + 8))(piVar2);
  if (*param_1 != 0) {
    return 0;
  }
  return 0;
}


