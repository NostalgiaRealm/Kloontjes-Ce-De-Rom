
/* ==== FUN_100294e0 @ 100294e0 ==== 
 * signature: undefined4 __stdcall FUN_100294e0(undefined4 param_1, int * param_2, int param_3, int param_4, uint * param_5, int param_6)
 * body: 100294e0-100295cf
 */

undefined4
FUN_100294e0(undefined4 param_1,int *param_2,int param_3,int param_4,uint *param_5,int param_6)

{
  int *piVar1;
  byte *pbVar2;
  int iVar3;
  undefined4 *unaff_FS_OFFSET;
  int local_40;
  int local_3c;
  undefined4 local_18;
  byte *local_14;
  undefined4 local_10;
  code *pcStack_c;
  undefined4 local_8;
  
  local_10 = *unaff_FS_OFFSET;
  local_8 = 0xffffffff;
  pcStack_c = FUN_100295d0;
  *unaff_FS_OFFSET = &local_10;
  piVar1 = param_2 + 1;
  if (param_2 == (int *)0x0) {
    piVar1 = (int *)0x0;
  }
  FUN_1002e170(&local_40,piVar1);
  local_8 = 0;
  FUN_1002e320(&local_40,*(int **)(param_6 + 0x38));
  local_40 = param_4 - local_40;
  local_3c = param_3 - local_3c;
  if ((((param_2[1] <= local_40) && (local_40 < param_2[3])) && (param_2[2] <= local_3c)) &&
     (local_3c < param_2[4])) {
    local_18 = 0;
    local_14 = (byte *)(**(code **)*param_2)(&local_18);
    if (local_14 != (byte *)0x0) {
      local_14 = local_14 + param_2[0xb] * local_40 + param_2[0xf] * local_3c;
      pbVar2 = (byte *)(**(code **)(*param_2 + 4))(&local_18);
      iVar3 = FUN_1002e400((int)(param_2 + 1));
      if ((pbVar2 <= local_14) && (local_14 < pbVar2 + iVar3 * param_2[0xe])) {
        *param_5 = (uint)*local_14;
        goto LAB_100295af;
      }
    }
  }
  *param_5 = 0;
LAB_100295af:
  local_8 = 0xffffffff;
  FUN_100295da();
  *unaff_FS_OFFSET = local_10;
  return 0;
}


