
/* ==== FUN_100116a0 @ 100116a0 ==== 
 * signature: undefined4 __fastcall FUN_100116a0(char * param_1)
 * body: 100116a0-1001173e
 */

undefined4 __fastcall FUN_100116a0(char *param_1)

{
  undefined4 uVar1;
  int unaff_ESI;
  undefined4 *unaff_FS_OFFSET;
  int local_68;
  int aiStack_64 [21];
  undefined4 local_10;
  code *pcStack_c;
  undefined4 local_8;
  
  local_10 = *unaff_FS_OFFSET;
  local_8 = 0xffffffff;
  pcStack_c = FUN_1001173f;
  *unaff_FS_OFFSET = &local_10;
  ofstream::ofstream((ofstream *)&local_68,param_1,2,0x1a4);
  local_8 = 0;
  if (*(int *)(*(int *)((int)aiStack_64 + *(int *)(local_68 + 4)) + 0x4c) == -1) {
    local_8 = 0xffffffff;
    FUN_10011749();
    uVar1 = 0x6f;
  }
  else {
    FUN_100118b0((int)param_1);
    ostream::write((ostream *)&local_68,param_1 + 0x118,0x18);
    close(unaff_ESI);
    FUN_100118b0((int)param_1);
    local_8 = 0xffffffff;
    FUN_10011749();
    uVar1 = 0;
  }
  *unaff_FS_OFFSET = local_10;
  return uVar1;
}


