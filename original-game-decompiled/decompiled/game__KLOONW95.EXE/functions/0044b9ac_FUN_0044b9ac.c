
/* ==== FUN_0044b9ac @ 0044b9ac ==== 
 * signature: undefined4 __stdcall FUN_0044b9ac(int param_1, undefined4 * param_2)
 * body: 0044b9ac-0044ba2f
 */

undefined4 FUN_0044b9ac(int param_1,undefined4 *param_2)

{
  int *piVar1;
  undefined4 uVar2;
  undefined4 local_14;
  undefined4 local_10;
  int local_c;
  undefined4 local_8;
  
  local_8 = 0;
  if (param_1 == 0) {
    local_8 = 0x80040001;
  }
  else {
    piVar1 = (int *)FUN_00464fcc(param_1);
    uVar2 = FUN_004cb1a0(piVar1,&local_14);
    FUN_004c7841(*piVar1);
    FUN_004cb1d5(piVar1,&local_10,&local_c);
    param_2[2] = uVar2;
    param_2[3] = local_14;
    param_2[1] = local_10;
    *param_2 = 2;
    param_2[6] = param_1;
    param_2[4] = (uint)(local_c != 0);
    param_2[7] = param_1;
    param_2[5] = 8;
  }
  return local_8;
}


