
/* ==== FUN_1510_0368 @ 1510:0368 ==== 
 * signature: undefined4 * __stdcall16far FUN_1510_0368(undefined4 param_1, int param_2, undefined4 param_3, long param_4)
 * body: 1510:0368-1510:0380;1510:0382-1510:03cd;1510:03de-1510:03e4;1510:03e6-1510:03f8;1510:03fa-1510:040a;1510:040c-1510:0462
 */

undefined4 * __stdcall16far
FUN_1510_0368(undefined4 param_1,int param_2,undefined4 param_3,long param_4)

{
  long lVar1;
  int iVar2;
  undefined2 unaff_SS;
  undefined1 local_146 [314];
  undefined4 *local_c;
  int local_8;
  ulong local_6;
  
  local_8 = -1;
  if (param_4 == 0) {
    return (undefined4 *)0x0;
  }
  iVar2 = *(int *)0xbcfc;
  lVar1 = param_4 + -1;
  param_4._0_2_ = (int)lVar1;
  if ((iVar2 != (int)param_4) ||
     (param_4._2_2_ = (int)((ulong)lVar1 >> 0x10), iVar2 >> 0xf != param_4._2_2_)) {
    local_8 = iVar2;
    FUN_1058_083e((int)param_4);
  }
  FUN_10b8_0898((int)param_3,(int)((ulong)param_3 >> 0x10),(int)local_146,unaff_SS);
  iVar2 = 0x8d;
  switch(param_2) {
  case 0:
    local_6._0_2_ = 0x85;
    goto LAB_1510_0411;
  case 1:
    local_6._0_2_ = 0x604;
    break;
  default:
    goto switchD_1510_03c9_caseD_2;
  case 3:
    local_6._0_2_ = 2;
    break;
  case 4:
  case 7:
    local_6 = 0;
    goto switchD_1510_03c9_caseD_2;
  case 5:
    local_6._0_2_ = 3;
    break;
  case 6:
    local_6._0_2_ = 0x89;
LAB_1510_0411:
    local_6 = (ulong)(uint)local_6;
    iVar2 = -1;
    goto switchD_1510_03c9_caseD_2;
  }
  local_6 = (ulong)(uint)local_6;
switchD_1510_03c9_caseD_2:
  FUN_15e8_81d6((undefined4 **)CONCAT22(unaff_SS,&local_c),param_1,0,local_6,iVar2,
                (undefined1 *)CONCAT22(unaff_SS,local_146));
  if ((local_c != (undefined4 *)0x0) && (param_2 != 0)) {
    FUN_11d0_0000(local_c);
  }
  if (local_8 != -1) {
    FUN_1058_083e(local_8);
  }
  return local_c;
}


