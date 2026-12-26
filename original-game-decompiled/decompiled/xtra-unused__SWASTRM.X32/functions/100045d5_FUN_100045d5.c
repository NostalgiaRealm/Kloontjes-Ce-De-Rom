
/* ==== FUN_100045d5 @ 100045d5 ==== 
 * signature: undefined4 __stdcall FUN_100045d5(int param_1, undefined4 param_2)
 * body: 100045d5-10004656
 */

undefined4 FUN_100045d5(int param_1,undefined4 param_2)

{
  int *piVar1;
  undefined4 *puVar2;
  int iVar3;
  int local_18;
  undefined4 local_14;
  undefined4 local_10;
  int local_c;
  int *local_8;
  
  piVar1 = (int *)(param_1 + 0x10ac);
  if (*piVar1 != -1) {
    local_8 = (int *)0x0;
    puVar2 = *(undefined4 **)(*(int *)(param_1 + 4) + 8);
    iVar3 = (**(code **)*puVar2)(puVar2,&DAT_1000d4a8,&local_8);
    if (iVar3 == 0) {
      local_c = *piVar1;
      local_10 = *(undefined4 *)(param_1 + 0x136c);
      local_18 = param_1;
      local_14 = param_2;
      (**(code **)(*local_8 + 0x14))(local_8,&DAT_1000d9a8,&local_18);
      *piVar1 = local_c;
      (**(code **)(*local_8 + 8))(local_8);
    }
    else {
      *piVar1 = -1;
    }
  }
  return 0;
}


