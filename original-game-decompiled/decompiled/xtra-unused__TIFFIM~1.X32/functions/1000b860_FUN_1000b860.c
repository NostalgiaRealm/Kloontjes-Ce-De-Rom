
/* ==== FUN_1000b860 @ 1000b860 ==== 
 * signature: uint __cdecl FUN_1000b860(undefined4 * param_1, ushort * param_2, int param_3, int * param_4)
 * body: 1000b860-1000b94c
 */

uint __cdecl FUN_1000b860(undefined4 *param_1,ushort *param_2,int param_3,int *param_4)

{
  ushort *puVar1;
  bool bVar2;
  int iVar3;
  ushort *puVar4;
  undefined3 extraout_var;
  undefined3 extraout_var_00;
  uint *puVar5;
  
  iVar3 = FUN_1000a7b0(param_1,param_2,param_3);
  if (iVar3 == 0) {
    return 0;
  }
  if (*param_4 == 0) {
    iVar3 = FUN_10009a50(param_1,param_3 * 4);
    *param_4 = iVar3;
    if (iVar3 == 0) {
      return 0;
    }
  }
  puVar5 = (uint *)*param_4;
  if (param_2[1] == 3) {
    puVar4 = (ushort *)FUN_10009a50(param_1,*(int *)(param_2 + 2) * 2);
    if (puVar4 == (ushort *)0x0) {
      return 0;
    }
    bVar2 = FUN_1000ac40(param_1,param_2,(undefined4 *)puVar4);
    puVar1 = puVar4;
    if (CONCAT31(extraout_var,bVar2) != 0) {
      for (; 0 < param_3; param_3 = param_3 + -1) {
        *puVar5 = (uint)*puVar1;
        puVar5 = puVar5 + 1;
        puVar1 = puVar1 + 1;
      }
    }
    FUN_100097b0(puVar4);
    return CONCAT31(extraout_var,bVar2);
  }
  bVar2 = FUN_1000ad80(param_1,param_2,puVar5);
  return CONCAT31(extraout_var_00,bVar2);
}


