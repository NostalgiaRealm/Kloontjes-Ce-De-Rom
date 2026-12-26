
/* ==== FUN_00481153 @ 00481153 ==== 
 * signature: short __stdcall FUN_00481153(int * param_1, undefined4 * param_2)
 * body: 00481153-00481217
 */

short FUN_00481153(int *param_1,undefined4 *param_2)

{
  bool bVar1;
  uint uVar2;
  int local_18;
  uint local_14;
  uint *local_10;
  uint *local_c;
  short local_6;
  
  bVar1 = false;
  FUN_00472534(param_1,&local_6);
  if (local_6 < 0) {
    bVar1 = true;
    FUN_004810e3(param_1,(int *)&local_c);
    if (local_c != (uint *)0x0) {
      local_18 = *(int *)(*local_c + 4);
    }
  }
  else if ((int)local_6 < *(int *)(*DAT_005349ae + 8)) {
    local_c = *(uint **)(local_6 * 0xc + 0x60 + *DAT_005349ae);
  }
  else {
    local_c = (uint *)0x0;
  }
  FUN_004726d3((int)param_1,(int *)local_c,param_2);
  if ((bVar1) && (local_c != (uint *)0x0)) {
    *(int *)(*local_c + 4) = *(int *)(*local_c + 4) + local_18;
  }
  uVar2 = FUN_00472720(param_1,&local_14);
  if ((short)uVar2 == 0) {
    if (local_c == (uint *)0x0) {
      FUN_004825f0(local_14,local_10);
    }
    else {
      *(uint **)(*local_c + 0x22) = local_10;
      if (local_10 != (uint *)0x0) {
        FUN_00482a6a(local_c);
      }
    }
  }
  return (short)uVar2;
}


