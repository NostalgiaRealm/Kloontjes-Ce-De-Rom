
/* ==== FUN_1000b790 @ 1000b790 ==== 
 * signature: undefined4 __cdecl FUN_1000b790(undefined4 * param_1, ushort * param_2, undefined4 * param_3)
 * body: 1000b790-1000b85d
 */

undefined4 __cdecl FUN_1000b790(undefined4 *param_1,ushort *param_2,undefined4 *param_3)

{
  ushort uVar1;
  double *pdVar2;
  bool bVar3;
  int iVar4;
  double *pdVar5;
  undefined3 extraout_var;
  uint uVar6;
  undefined4 local_54;
  double local_50 [10];
  
  uVar1 = *(ushort *)((int)param_1 + 0x4e);
  uVar6 = (uint)uVar1;
  local_54 = 0;
  iVar4 = FUN_1000a7b0(param_1,param_2,uVar6);
  if (iVar4 != 0) {
    pdVar5 = local_50;
    if (10 < uVar6) {
      pdVar5 = (double *)FUN_100097a0(uVar6 * 8);
    }
    bVar3 = FUN_1000aec0(param_1,param_2,(float *)pdVar5);
    if (CONCAT31(extraout_var,bVar3) != 0) {
      iVar4 = 1;
      pdVar2 = pdVar5;
      if (1 < uVar1) {
        do {
          if (*pdVar5 != pdVar2[1]) {
            FUN_1000c000((int)param_1,(uint)*param_2);
            FUN_100062b0(*param_1,s_Cannot_handle_different_per_samp_1002fc74);
            goto LAB_1000b81b;
          }
          iVar4 = iVar4 + 1;
          pdVar2 = pdVar2 + 1;
        } while (iVar4 < (int)uVar6);
      }
      local_54 = 1;
      param_3[1] = *(undefined4 *)((int)pdVar5 + 4);
      *param_3 = *(undefined4 *)pdVar5;
    }
LAB_1000b81b:
    if (pdVar5 != local_50) {
      FUN_100097b0(pdVar5);
    }
  }
  return local_54;
}


