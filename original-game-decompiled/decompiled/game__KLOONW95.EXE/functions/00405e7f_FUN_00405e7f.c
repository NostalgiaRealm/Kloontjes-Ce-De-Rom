
/* ==== FUN_00405e7f @ 00405e7f ==== 
 * signature: undefined __stdcall FUN_00405e7f(int * param_1, undefined4 * param_2)
 * body: 00405e7f-00405ef2
 */

void FUN_00405e7f(int *param_1,undefined4 *param_2)

{
  int iVar1;
  undefined4 uVar2;
  undefined1 local_30 [34];
  undefined4 local_e;
  undefined4 local_a;
  
  local_e = CONCAT22((short)param_2[1],(short)*param_2);
  local_a = CONCAT22((short)param_2[3],(short)param_2[2]);
  iVar1 = *param_1;
  *(undefined4 *)(iVar1 + 0x3c) = local_e;
  *(undefined4 *)(iVar1 + 0x40) = local_a;
  FUN_004053f5(param_1);
  if (*(int *)(*param_1 + 8) != 0) {
    uVar2 = FUN_00404bd1((int)local_30,param_1);
    if ((char)uVar2 != '\0') {
      FUN_00433792((undefined4 *)(DAT_0053180e + 0x10));
      FUN_00404c91(param_1,(int)local_30);
    }
  }
  return;
}


