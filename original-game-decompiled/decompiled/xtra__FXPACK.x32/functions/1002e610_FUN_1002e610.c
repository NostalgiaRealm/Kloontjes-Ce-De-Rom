
/* ==== FUN_1002e610 @ 1002e610 ==== 
 * signature: undefined __stdcall FUN_1002e610(int param_1, int param_2, int * param_3, int param_4)
 * body: 1002e610-1002e69a
 */

void FUN_1002e610(int param_1,int param_2,int *param_3,int param_4)

{
  int *piVar1;
  undefined4 *unaff_FS_OFFSET;
  int local_38 [10];
  undefined4 local_10;
  code *pcStack_c;
  undefined4 local_8;
  
  local_10 = *unaff_FS_OFFSET;
  local_8 = 0xffffffff;
  pcStack_c = FUN_1002e69b;
  *unaff_FS_OFFSET = &local_10;
  if (param_4 != 0) {
    if (param_2 == 0) {
      piVar1 = (int *)0x0;
    }
    else {
      piVar1 = (int *)(param_2 + 4);
    }
    FUN_1002e320(param_3,piVar1);
    FUN_1002e170(local_38,param_3);
    local_8 = 0;
    FUN_1002e470(param_3,param_3,(int *)(param_1 + 0x40));
    FUN_1002e300(param_3,local_38);
    local_8 = 0xffffffff;
    FUN_1002e6a5();
  }
  FUN_1002e410((int)param_3);
  *unaff_FS_OFFSET = local_10;
  return;
}


