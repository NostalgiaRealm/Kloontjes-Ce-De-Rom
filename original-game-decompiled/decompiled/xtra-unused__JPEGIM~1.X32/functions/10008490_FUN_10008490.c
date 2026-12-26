
/* ==== FUN_10008490 @ 10008490 ==== 
 * signature: undefined __cdecl FUN_10008490(int * param_1)
 * body: 10008490-100085d0
 */

void __cdecl FUN_10008490(int *param_1)

{
  int iVar1;
  int iVar2;
  int iVar3;
  byte *pbVar4;
  undefined4 *local_c;
  int *local_8;
  int local_4;
  
  iVar1 = param_1[0x67];
  if ((((param_1[0x5c] != 0) || (param_1[0x5d] != 0x3f)) || (param_1[0x5e] != 0)) ||
     (param_1[0x5f] != 0)) {
    *(undefined4 *)(*param_1 + 0x14) = 0x74;
    (**(code **)(*param_1 + 4))(param_1,0xffffffff);
  }
  local_4 = 0;
  if (0 < param_1[0x4a]) {
    local_c = (undefined4 *)(iVar1 + 0x14);
    local_8 = param_1 + 0x4b;
    do {
      iVar2 = *(int *)(*local_8 + 0x14);
      iVar3 = *(int *)(*local_8 + 0x18);
      if (((iVar2 < 0) || (3 < iVar2)) || (param_1[iVar2 + 0x2a] == 0)) {
        *(undefined4 *)(*param_1 + 0x14) = 0x2f;
        *(int *)(*param_1 + 0x18) = iVar2;
        (**(code **)*param_1)(param_1);
      }
      if (((iVar3 < 0) || (3 < iVar3)) || (param_1[iVar3 + 0x2e] == 0)) {
        *(undefined4 *)(*param_1 + 0x14) = 0x2f;
        *(int *)(*param_1 + 0x18) = iVar3;
        (**(code **)*param_1)(param_1);
      }
      pbVar4 = FUN_10008050((int)param_1,param_1[iVar2 + 0x2a],(int *)(iVar1 + iVar2 * 4 + 0x28));
      FUN_10008050((int)param_1,param_1[(int)(pbVar4 + 0x2e)],
                   (int *)(iVar1 + (int)pbVar4 * 4 + 0x38));
      local_4 = local_4 + 1;
      *local_c = 0;
      local_c = local_c + 1;
      local_8 = local_8 + 1;
    } while (local_4 < param_1[0x4a]);
  }
  *(undefined4 *)(iVar1 + 0xc) = 0;
  *(undefined4 *)(iVar1 + 8) = 0;
  *(undefined1 *)(iVar1 + 0x10) = 0;
  *(int *)(iVar1 + 0x24) = param_1[0x41];
  return;
}


