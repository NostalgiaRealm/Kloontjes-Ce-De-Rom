
/* ==== FUN_1000d480 @ 1000d480 ==== 
 * signature: undefined4 __stdcall FUN_1000d480(short param_1, int param_2, int param_3)
 * body: 1000d480-1000d5e9
 */

undefined4 FUN_1000d480(short param_1,int param_2,int param_3)

{
  undefined4 *puVar1;
  undefined4 *puVar2;
  undefined4 *puVar3;
  int iVar4;
  float *local_14;
  undefined4 *local_c;
  short *local_8;
  int local_4;
  
  if (0 < param_1) {
    puVar3 = (undefined4 *)(param_3 + 0x214);
    local_8 = (short *)(param_2 + 0x1c);
    local_c = (undefined4 *)(param_2 + 0x300);
    local_14 = (float *)(param_2 + 0x20);
    local_4 = (int)param_1;
    do {
      if (*local_8 == 2) {
        iVar4 = 3;
        puVar1 = local_c;
        puVar2 = puVar3;
        do {
          thunk_FUN_100146c0(puVar1,puVar2,0xc,4,0x1c);
          thunk_FUN_100146c0(local_c + 0x154,puVar2 + 1,0xc,4,0x1c);
          iVar4 = iVar4 + -1;
          puVar1 = puVar1 + 0x1a;
          puVar2 = puVar2 + 0x54;
        } while (iVar4 != 0);
      }
      else {
        if (DAT_100853a8 != 0) {
          thunk_FUN_10014420((float *)&DAT_100853b8,local_14,local_14,4,*DAT_100754d4 + 1);
        }
        if (DAT_100853ac != 0) {
          thunk_FUN_100143c0((float *)&DAT_10085470,local_14,local_14,4,0x15);
        }
        thunk_FUN_100146c0(local_14,puVar3,*DAT_100754d4 + 1,4,0x1c);
        thunk_FUN_100146c0(local_14 + 0x1b0,puVar3 + 1,*DAT_100754d4 + 1,4,0x1c);
        thunk_FUN_100146c0(local_14 + 0x5c,puVar3 + 3,*DAT_100754d4 + 1,4,0x1c);
      }
      local_c = local_c + 0x4e;
      local_14 = local_14 + 0x2e;
      local_8 = local_8 + 1;
      puVar3 = puVar3 + 0x194;
      local_4 = local_4 + -1;
    } while (local_4 != 0);
  }
  return 1;
}


