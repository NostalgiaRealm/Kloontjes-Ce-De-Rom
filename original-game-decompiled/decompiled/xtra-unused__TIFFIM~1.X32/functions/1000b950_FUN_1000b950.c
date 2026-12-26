
/* ==== FUN_1000b950 @ 1000b950 ==== 
 * signature: undefined4 __cdecl FUN_1000b950(undefined4 * param_1, ushort * param_2)
 * body: 1000b950-1000b9c7
 */

undefined4 __cdecl FUN_1000b950(undefined4 *param_1,ushort *param_2)

{
  bool bVar1;
  ushort *puVar2;
  undefined3 extraout_var;
  undefined3 extraout_var_00;
  undefined4 uVar4;
  ushort local_14 [10];
  int iVar3;
  
  puVar2 = local_14;
  if (10 < *(uint *)(param_2 + 2)) {
    puVar2 = (ushort *)FUN_100097a0(*(uint *)(param_2 + 2) * 2);
  }
  if (param_2[1] == 1) {
    bVar1 = FUN_1000ab30(param_1,param_2,puVar2);
    iVar3 = CONCAT31(extraout_var,bVar1);
  }
  else {
    bVar1 = FUN_1000ac40(param_1,param_2,(undefined4 *)puVar2);
    iVar3 = CONCAT31(extraout_var_00,bVar1);
  }
  uVar4 = 0;
  if (iVar3 != 0) {
    uVar4 = FUN_100074a0((int)param_1,(uint)*param_2);
  }
  if (puVar2 != local_14) {
    FUN_100097b0(puVar2);
  }
  return uVar4;
}


