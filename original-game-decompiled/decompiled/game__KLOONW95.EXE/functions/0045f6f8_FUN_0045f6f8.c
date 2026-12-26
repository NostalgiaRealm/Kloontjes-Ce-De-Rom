
/* ==== FUN_0045f6f8 @ 0045f6f8 ==== 
 * signature: undefined __stdcall FUN_0045f6f8(undefined2 * param_1, short * param_2, int param_3, char param_4, char param_5)
 * body: 0045f6f8-0045f8cb
 */

void FUN_0045f6f8(undefined2 *param_1,short *param_2,int param_3,char param_4,char param_5)

{
  short *psVar1;
  uint *puVar2;
  undefined4 uVar3;
  int local_20 [5];
  undefined2 local_c;
  undefined1 local_a;
  undefined1 local_9;
  undefined *local_8;
  
  _memset(param_1,0,0x54);
  if (param_5 == '\0') {
    *(undefined1 *)(param_1 + 8) = 1;
  }
  else {
    local_20[0] = param_3;
    local_9 = *(undefined1 *)((int)param_2 + 0x13);
    FUN_00461d51(*(undefined4 *)(param_2 + 1),*(undefined4 *)(param_2 + 3),local_20);
  }
  param_1[0x12] = 0x4c7;
  *param_1 = 0x54;
  param_1[1] = (-(ushort)(param_4 == '\0') & 0xee8b) + 0x163c;
  if (param_5 != '\0') {
    psVar1 = param_1 + 2;
    uVar3 = *(undefined4 *)(DAT_0053180e + 0x14);
    *(undefined4 *)psVar1 = *(undefined4 *)(DAT_0053180e + 0x10);
    *(undefined4 *)(param_1 + 4) = uVar3;
    FUN_004dc5bc(&local_8);
    FUN_004debdf(DAT_0053180e);
    FUN_004dc61f(psVar1);
    FUN_004dc61f(param_1 + 4);
    FUN_004debdf(local_8);
    FUN_00500465(psVar1);
    FUN_00500465(param_1 + 4);
  }
  param_1[6] = param_2[2];
  param_1[7] = param_2[4];
  if (param_5 != '\0') {
    param_1[0x1b] = *(undefined2 *)(DAT_0052e60a + 0x5f1e);
    param_1[0xd] = *(undefined2 *)(DAT_0052d490 + 0x7f2);
    *(undefined1 *)(param_1 + 0xc) = 0;
    param_1[10] = 1;
    param_1[0xb] = 0;
    if (DAT_005317f8 == '\0') {
      param_1[0xe] = 1;
    }
    else {
      param_1[0xe] = *(undefined2 *)(**(int **)(*DAT_00531744 + 0x16) + 0x20);
    }
    param_1[0x13] = local_c;
    puVar2 = (uint *)(param_1 + 0x14);
    *(undefined1 *)((int)param_1 + 0x1f) = local_a;
    FUN_004bdbe4(puVar2,9,*(char *)(DAT_0052d490 + 0x50));
    FUN_004bdbe4(puVar2,10,*(char *)(DAT_0052d490 + 0x51));
    FUN_004bdbe4(puVar2,6,*(char *)(DAT_0052d490 + 0x4d));
    FUN_004bdbe4(puVar2,7,*(char *)(DAT_0052d490 + 0x4f));
    FUN_004bdbe4(puVar2,8,*(char *)(DAT_0052d490 + 0x4f));
    FUN_004bdbe4(puVar2,5,*(char *)(DAT_0052d490 + 0x4e));
  }
  param_1[0x1c] = 2;
  param_1[0x28] = *(undefined2 *)(DAT_0052d490 + 0x6e);
  param_1[0x29] = *(undefined2 *)(DAT_0052d490 + 0x70);
  FUN_0045f533((int)param_1,param_2);
  return;
}


