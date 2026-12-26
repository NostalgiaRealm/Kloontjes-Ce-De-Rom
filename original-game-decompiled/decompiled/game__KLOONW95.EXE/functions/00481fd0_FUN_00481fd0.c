
/* ==== FUN_00481fd0 @ 00481fd0 ==== 
 * signature: undefined __stdcall FUN_00481fd0(undefined4 * param_1, undefined4 param_2, undefined4 param_3)
 * body: 00481fd0-0048211b
 */

void FUN_00481fd0(undefined4 *param_1,undefined4 param_2,undefined4 param_3)

{
  byte *pbVar1;
  byte local_10c;
  byte local_10b [263];
  
  switch(*param_1) {
  case 0:
    FUN_00503ab3(&local_10c,0x109,1);
    FUN_005015b4(param_2,param_3,local_10b);
    return;
  case 1:
    pbVar1 = &DAT_00529364;
    break;
  case 2:
    FUN_00503ab3(&local_10c,0x109,2);
    FUN_005015b4(param_2,param_3,local_10b);
    return;
  case 3:
    FUN_00503ab3(&local_10c,0x109,3);
    pbVar1 = local_10b;
    break;
  case 4:
    pbVar1 = &DAT_00529360;
    break;
  case 5:
    FUN_00503ab3(&local_10c,0x109,0x33);
    pbVar1 = local_10b;
    break;
  case 6:
    (**(code **)(**(int **)param_1[1] + 0x10))((undefined4 *)param_1[1],param_2,param_3);
    return;
  default:
    FUN_005015b4(param_2,param_3,(byte *)s_<_d__x>_00529350);
    return;
  case 8:
    FUN_00481e6f(DAT_0053498e,(short)param_1[1],&local_10c);
    pbVar1 = &DAT_00529358;
    break;
  case 9:
    FUN_00481f6c((int *)param_1[1],&local_10c);
    pbVar1 = &DAT_0052935c;
  }
  FUN_005015b4(param_2,param_3,pbVar1);
  return;
}


