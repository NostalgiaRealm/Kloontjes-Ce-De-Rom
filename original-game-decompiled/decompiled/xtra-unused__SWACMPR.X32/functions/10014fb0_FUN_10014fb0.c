
/* ==== FUN_10014fb0 @ 10014fb0 ==== 
 * signature: undefined4 __stdcall FUN_10014fb0(short param_1, int param_2, int param_3)
 * body: 10014fb0-10015119
 */

undefined4 FUN_10014fb0(short param_1,int param_2,int param_3)

{
  undefined4 *puVar1;
  undefined4 *puVar2;
  undefined4 *puVar3;
  int iVar4;
  float *local_14;
  undefined4 *local_10;
  short *local_c;
  int local_4;
  
  if (0 < param_1) {
    puVar3 = (undefined4 *)(param_3 + 0x214);
    local_c = (short *)(param_2 + 0x1c);
    local_10 = (undefined4 *)(param_2 + 0x300);
    local_14 = (float *)(param_2 + 0x20);
    local_4 = (int)param_1;
    do {
      if (*local_c == 2) {
        iVar4 = 3;
        puVar1 = local_10;
        puVar2 = puVar3;
        do {
          FUN_10008a70(puVar1,puVar2,0xc,4,0x1c);
          FUN_10008a70(local_10 + 0x154,puVar2 + 1,0xc,4,0x1c);
          iVar4 = iVar4 + -1;
          puVar1 = puVar1 + 0x1a;
          puVar2 = puVar2 + 0x54;
        } while (iVar4 != 0);
      }
      else {
        if (DAT_100325c0 != 0) {
          FUN_10008930((float *)&DAT_100325d0,local_14,local_14,4,*DAT_1007609c + 1);
        }
        if (DAT_100325c4 != 0) {
          FUN_100088e0((float *)&DAT_10032688,local_14,local_14,4,0x15);
        }
        FUN_10008a70(local_14,puVar3,*DAT_1007609c + 1,4,0x1c);
        FUN_10008a70(local_14 + 0x1b0,puVar3 + 1,*DAT_1007609c + 1,4,0x1c);
        FUN_10008a70(local_14 + 0x5c,puVar3 + 3,*DAT_1007609c + 1,4,0x1c);
      }
      local_10 = local_10 + 0x4e;
      local_14 = local_14 + 0x2e;
      local_c = local_c + 1;
      puVar3 = puVar3 + 0x194;
      local_4 = local_4 + -1;
    } while (local_4 != 0);
  }
  return 1;
}


