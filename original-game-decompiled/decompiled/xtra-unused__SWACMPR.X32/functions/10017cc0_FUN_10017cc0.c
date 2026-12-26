
/* ==== FUN_10017cc0 @ 10017cc0 ==== 
 * signature: uint __stdcall FUN_10017cc0(float * param_1, int param_2, int param_3, int param_4, int * param_5, int param_6, int param_7)
 * body: 10017cc0-10017fd1
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

uint FUN_10017cc0(float *param_1,int param_2,int param_3,int param_4,int *param_5,int param_6,
                 int param_7)

{
  float *pfVar1;
  uint uVar2;
  uint uVar3;
  float *pfVar4;
  undefined4 *puVar5;
  float *pfVar6;
  float *pfVar7;
  undefined2 *puVar8;
  float *pfVar9;
  int iVar10;
  float *local_24;
  int local_20;
  float *local_1c;
  float *local_14;
  int local_10;
  undefined2 *local_c;
  int *local_8;
  uint local_4;
  
  if (0 < param_7) {
    pfVar7 = (float *)&DAT_1003ba50;
    local_24 = param_1;
    puVar5 = (undefined4 *)(param_3 + 4);
    pfVar6 = param_1 + param_2;
    local_20 = param_7;
    do {
      if (param_6 != 0) {
        local_4 = 0x20000;
        pfVar1 = local_24;
        iVar10 = 0x480 - param_2;
        if (0x3ff < 0x480 - param_2) {
          pfVar1 = pfVar6 + 0x400;
          iVar10 = 0x400;
        }
        FUN_1000c4c0(pfVar6,pfVar7,(float *)&DAT_10055e80,4,0x400,pfVar1,iVar10);
        FUN_1000c3b0((int)pfVar7,9);
        FUN_1000c610(0x200,pfVar7,(float *)&DAT_1002fe48,4);
        FUN_10008a20(pfVar7,puVar5,1000);
        FUN_10008710(pfVar7 + 1000,pfVar7 + 0x3e9,8,(float *)(puVar5 + 1000),0xc);
      }
      puVar5 = puVar5 + 0x3f5;
      pfVar7 = pfVar7 + 0x400;
      local_24 = local_24 + 0x480;
      pfVar6 = pfVar6 + 0x480;
      local_20 = local_20 + -1;
    } while (local_20 != 0);
  }
  if ((param_4 != 0) && (1 < param_7)) {
    FUN_10014be0((float *)&DAT_1003ba50,(float *)&DAT_1003ca50,(float *)(param_3 + 0x3528),
                 (float *)(param_3 + 0x3668),&DAT_10055d90,DAT_1004be70);
    *(undefined4 *)(param_3 + 0x3524) = 1;
  }
  local_10 = DAT_10032884;
  local_1c = (float *)(param_3 + 0x3aac);
  local_14 = param_1 + DAT_10032884 + param_2;
  local_c = (undefined2 *)(param_3 + 0x1fa8);
  local_24 = (float *)0x3;
  local_8 = param_5;
  do {
    if (0 < *local_8) {
      if (0 < param_7) {
        local_20 = param_7;
        uVar2 = (0x480 - local_10) - param_2;
        pfVar6 = param_1;
        pfVar7 = (float *)&DAT_1003ba50;
        pfVar1 = local_14;
        puVar8 = local_c;
        do {
          uVar3 = uVar2;
          pfVar4 = pfVar1;
          if ((int)uVar2 < 1) {
            pfVar4 = pfVar1 + -0x480;
            uVar3 = 0x480;
          }
          if ((uVar3 & 3) != 0) {
            DAT_1002560c = DAT_1002560c | 4;
          }
          pfVar9 = pfVar6;
          if (0xff < (int)uVar3) {
            uVar3 = 0x100;
            pfVar9 = pfVar4 + 0x100;
          }
          pfVar1 = pfVar1 + 0x480;
          pfVar6 = pfVar6 + 0x480;
          FUN_1000c4c0(pfVar4,pfVar7,(float *)&DAT_10055e80,0x10,0x100,pfVar9,uVar3);
          FUN_1000c3b0((int)pfVar7,7);
          FUN_1000c610(0x80,pfVar7,(float *)&DAT_1002fe48,0x10);
          *puVar8 = 0;
          puVar8[1] = 0;
          FUN_10008a20(pfVar7,(undefined4 *)(puVar8 + 2),200);
          FUN_10008710(pfVar7 + 200,pfVar7 + 0xc9,8,(float *)(puVar8 + 0x192),0x1c);
          local_20 = local_20 + -1;
          pfVar7 = pfVar7 + 0x400;
          puVar8 = puVar8 + 0x55e;
        } while (local_20 != 0);
      }
      if ((param_4 != 0) && (1 < param_7)) {
        FUN_10014be0((float *)&DAT_1003ba50,(float *)&DAT_1003ca50,local_1c + -0xc0,local_1c,
                     &DAT_10048590,_DAT_100488b4);
        *(undefined4 *)(param_3 + 0x37a8) = 1;
      }
    }
    local_14 = local_14 + 0xc0;
    local_10 = local_10 + 0xc0;
    local_1c = local_1c + 0x40;
    local_c = local_c + 0x1ca;
    local_8 = local_8 + 1;
    local_24 = (float *)((int)local_24 + -1);
  } while (local_24 != (float *)0x0);
  return local_4 | 0x10000;
}


