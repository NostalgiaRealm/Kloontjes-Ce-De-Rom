
/* ==== FUN_005004c8 @ 005004c8 ==== 
 * signature: undefined __stdcall FUN_005004c8(short param_1, short param_2)
 * body: 005004c8-00500549
 */

void FUN_005004c8(short param_1,short param_2)

{
  int iVar1;
  undefined4 unaff_EBP;
  undefined *local_14;
  tagPOINT local_10;
  short local_8;
  short sStack_6;
  undefined2 uStack_4;
  undefined2 uStack_2;
  
  uStack_4 = (undefined2)unaff_EBP;
  uStack_2 = (undefined2)((uint)unaff_EBP >> 0x10);
  iVar1 = FUN_0043efe1(DAT_0052b35c,(int *)&local_14);
  if (iVar1 != 0) {
    local_10.y = 0;
    local_10.x = 0;
    ClientToScreen(DAT_0052b35c,&local_10);
    sStack_6 = 0;
    local_8 = 0;
    if (DAT_0052b368 != 0) {
      sStack_6 = param_1;
      local_8 = param_2;
    }
    FUN_005003e8(&local_8);
    FUN_004fe8d8(local_14,sStack_6,local_8,'\0');
    FUN_004060ae(sStack_6 - local_10.x,local_8 - local_10.y);
  }
  return;
}


