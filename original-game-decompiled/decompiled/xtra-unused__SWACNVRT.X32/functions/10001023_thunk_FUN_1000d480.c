
/* ==== thunk_FUN_1000d480 @ 10001023 ==== 
 * signature: undefined4 __stdcall thunk_FUN_1000d480(short param_1, int param_2, int param_3)
 * body: 10001023-10001027
 * thunk to: FUN_1000d480
 */

undefined4 thunk_FUN_1000d480(short param_1,int param_2,int param_3)

{
  undefined4 *puVar1;
  undefined4 *puVar2;
  undefined4 *puVar3;
  int iVar4;
  float *pfStack_14;
  undefined4 *puStack_c;
  short *psStack_8;
  int iStack_4;
  
  if (0 < param_1) {
    puVar3 = (undefined4 *)(param_3 + 0x214);
    psStack_8 = (short *)(param_2 + 0x1c);
    puStack_c = (undefined4 *)(param_2 + 0x300);
    pfStack_14 = (float *)(param_2 + 0x20);
    iStack_4 = (int)param_1;
    do {
      if (*psStack_8 == 2) {
        iVar4 = 3;
        puVar1 = puStack_c;
        puVar2 = puVar3;
        do {
          thunk_FUN_100146c0(puVar1,puVar2,0xc,4,0x1c);
          thunk_FUN_100146c0(puStack_c + 0x154,puVar2 + 1,0xc,4,0x1c);
          iVar4 = iVar4 + -1;
          puVar1 = puVar1 + 0x1a;
          puVar2 = puVar2 + 0x54;
        } while (iVar4 != 0);
      }
      else {
        if (DAT_100853a8 != 0) {
          thunk_FUN_10014420((float *)&DAT_100853b8,pfStack_14,pfStack_14,4,*DAT_100754d4 + 1);
        }
        if (DAT_100853ac != 0) {
          thunk_FUN_100143c0((float *)&DAT_10085470,pfStack_14,pfStack_14,4,0x15);
        }
        thunk_FUN_100146c0(pfStack_14,puVar3,*DAT_100754d4 + 1,4,0x1c);
        thunk_FUN_100146c0(pfStack_14 + 0x1b0,puVar3 + 1,*DAT_100754d4 + 1,4,0x1c);
        thunk_FUN_100146c0(pfStack_14 + 0x5c,puVar3 + 3,*DAT_100754d4 + 1,4,0x1c);
      }
      puStack_c = puStack_c + 0x4e;
      pfStack_14 = pfStack_14 + 0x2e;
      psStack_8 = psStack_8 + 1;
      puVar3 = puVar3 + 0x194;
      iStack_4 = iStack_4 + -1;
    } while (iStack_4 != 0);
  }
  return 1;
}


