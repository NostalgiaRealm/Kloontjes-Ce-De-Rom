
/* ==== FUN_1001f510 @ 1001f510 ==== 
 * signature: uint __stdcall FUN_1001f510(float * param_1, int param_2, int param_3, int param_4, int * param_5, int param_6, int param_7)
 * body: 1001f510-1001f821
 */

uint FUN_1001f510(float *param_1,int param_2,int param_3,int param_4,int *param_5,int param_6,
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
  int local_20;
  float *local_1c;
  int *local_18;
  undefined2 *local_14;
  int local_10;
  float *local_c;
  uint local_8;
  int local_4;
  
  if (0 < param_7) {
    pfVar7 = (float *)&DAT_10035b70;
    local_c = param_1;
    puVar5 = (undefined4 *)(param_3 + 4);
    pfVar6 = param_1 + param_2;
    local_4 = param_7;
    do {
      if (param_6 != 0) {
        local_8 = 0x20000;
        pfVar1 = local_c;
        iVar10 = 0x480 - param_2;
        if (0x3ff < 0x480 - param_2) {
          pfVar1 = pfVar6 + 0x400;
          iVar10 = 0x400;
        }
        thunk_FUN_1001f260(pfVar6,pfVar7,(float *)&DAT_1005a4a0,4,0x400,pfVar1,iVar10);
        thunk_FUN_1001f070((int)pfVar7,9);
        thunk_FUN_1001f2f0(0x200,pfVar7,(float *)&DAT_10084b50,4);
        thunk_FUN_10014650(pfVar7,puVar5,1000);
        thunk_FUN_10014090(pfVar7 + 1000,pfVar7 + 0x3e9,8,(float *)(puVar5 + 1000),0xc);
      }
      puVar5 = puVar5 + 0x3f5;
      pfVar7 = pfVar7 + 0x400;
      local_c = local_c + 0x480;
      pfVar6 = pfVar6 + 0x480;
      local_4 = local_4 + -1;
    } while (local_4 != 0);
  }
  if ((param_4 != 0) && (1 < param_7)) {
    thunk_FUN_1000aff0((float *)&DAT_10035b70,(float *)&DAT_10036b70,(float *)(param_3 + 0x3528),
                       (float *)(param_3 + 0x3668),&DAT_10068100,DAT_10057c10);
    *(undefined4 *)(param_3 + 0x3524) = 1;
  }
  local_10 = DAT_1008c47c;
  local_1c = (float *)(param_3 + 0x3aac);
  local_c = param_1 + DAT_1008c47c + param_2;
  local_14 = (undefined2 *)(param_3 + 0x1fa8);
  local_4 = 3;
  local_18 = param_5;
  do {
    if (0 < *local_18) {
      if (0 < param_7) {
        local_20 = param_7;
        uVar2 = (0x480 - param_2) - local_10;
        pfVar6 = param_1;
        pfVar7 = (float *)&DAT_10035b70;
        pfVar1 = local_c;
        puVar8 = local_14;
        do {
          uVar3 = uVar2;
          pfVar4 = pfVar1;
          if ((int)uVar2 < 1) {
            pfVar4 = pfVar1 + -0x480;
            uVar3 = 0x480;
          }
          if ((uVar3 & 3) != 0) {
            DAT_10084ad4 = DAT_10084ad4 | 4;
          }
          pfVar9 = pfVar6;
          if (0xff < (int)uVar3) {
            uVar3 = 0x100;
            pfVar9 = pfVar4 + 0x100;
          }
          pfVar1 = pfVar1 + 0x480;
          pfVar6 = pfVar6 + 0x480;
          thunk_FUN_1001f260(pfVar4,pfVar7,(float *)&DAT_1005a4a0,0x10,0x100,pfVar9,uVar3);
          thunk_FUN_1001f070((int)pfVar7,7);
          thunk_FUN_1001f2f0(0x80,pfVar7,(float *)&DAT_10084b50,0x10);
          *puVar8 = 0;
          puVar8[1] = 0;
          thunk_FUN_10014650(pfVar7,(undefined4 *)(puVar8 + 2),200);
          thunk_FUN_10014090(pfVar7 + 200,pfVar7 + 0xc9,8,(float *)(puVar8 + 0x192),0x1c);
          local_20 = local_20 + -1;
          pfVar7 = pfVar7 + 0x400;
          puVar8 = puVar8 + 0x55e;
        } while (local_20 != 0);
      }
      if ((param_4 != 0) && (1 < param_7)) {
        thunk_FUN_1000aff0((float *)&DAT_10035b70,(float *)&DAT_10036b70,local_1c + -0xc0,local_1c,
                           &DAT_1006efc0,DAT_1006f140);
        *(undefined4 *)(param_3 + 0x37a8) = 1;
      }
    }
    local_c = local_c + 0xc0;
    local_10 = local_10 + 0xc0;
    local_1c = local_1c + 0x40;
    local_14 = local_14 + 0x1ca;
    local_18 = local_18 + 1;
    local_4 = local_4 + -1;
  } while (local_4 != 0);
  return local_8 | 0x10000;
}


