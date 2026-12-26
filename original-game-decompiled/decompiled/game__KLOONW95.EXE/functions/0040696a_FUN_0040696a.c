
/* ==== FUN_0040696a @ 0040696a ==== 
 * signature: undefined __stdcall FUN_0040696a(int param_1, short param_2, undefined4 * param_3, short param_4, short param_5)
 * body: 0040696a-00406b22
 */

void FUN_0040696a(int param_1,short param_2,undefined4 *param_3,short param_4,short param_5)

{
  short *psVar1;
  undefined4 uVar2;
  char cVar3;
  uint uVar4;
  short local_44 [10];
  short local_30 [4];
  uint local_28;
  undefined4 local_24;
  undefined4 local_20;
  undefined4 local_1c;
  undefined4 local_18;
  undefined4 local_14;
  undefined4 local_10;
  char local_9;
  char local_5;
  
  psVar1 = (short *)**(undefined4 **)(param_1 + 0x10);
  cVar3 = FUN_004bdc0c((short)*(char *)(param_1 + 0xe));
  if (cVar3 != '\0') {
    local_20 = *(undefined4 *)psVar1;
    local_1c = *(undefined4 *)(psVar1 + 2);
    local_14 = *(undefined4 *)(psVar1 + 6);
    local_18 = *(undefined4 *)(psVar1 + 4);
    local_24 = *(undefined4 *)(psVar1 + 0x29);
    local_10 = *param_3;
    uVar2 = param_3[1];
    *(undefined4 *)psVar1 = local_10;
    *(undefined4 *)(psVar1 + 2) = uVar2;
    *(undefined4 *)(psVar1 + 4) = local_10;
    *(undefined4 *)(psVar1 + 6) = uVar2;
    if (*(char *)(param_1 + 0x1b) != '\0') {
      *psVar1 = *psVar1 - *(short *)(param_1 + 0x24);
    }
    FUN_004dc5bc((undefined4 *)(psVar1 + 0x29));
    uVar4 = FUN_004de7d0(psVar1,(short *)(*(int *)(psVar1 + 0x29) + 0x10),local_30);
    if ((char)uVar4 != '\0') {
      if ((*(char *)(DAT_0052e60a + 0x5f12) == '\0') ||
         (*(short *)(DAT_0052e60a + 0x5f0c) != param_5)) {
        local_9 = '\x01';
      }
      else {
        local_9 = '\0';
      }
      if (local_9 != '\0') {
        FUN_004f94f1(*(int **)(param_1 + 0x10),local_44);
      }
      if (DAT_0052e5f3 != '\0') {
        FUN_004de30f((uint *)(param_1 + 0x1e));
      }
      FUN_004dbff0(&DAT_0052ceba);
      if (param_4 == 0x24) {
        param_4 = 1;
      }
      if ((((DAT_005317f8 == '\0') && (param_4 != 1)) && (param_4 != 2)) &&
         ((param_4 != 0 && (param_4 != 3)))) {
        param_4 = 1;
      }
      FUN_004d89b5(param_4);
      psVar1[0x27] = param_4;
      if (param_2 == 1) {
        local_5 = '\0';
        if (*(short *)(**(int **)(param_1 + 0x10) + 0x4e) != 0) {
          local_5 = '\x01';
          local_28 = FUN_00458950(1,0x10,0);
        }
        FUN_004ee800(local_30,*(int **)(param_1 + 0x10));
        if (local_5 != '\0') {
          FUN_00458950(1,0x10,local_28);
        }
      }
      psVar1[0x27] = 1;
      FUN_004d89b5(1);
      if (DAT_0052e5f3 != '\0') {
        FUN_00434df9();
      }
      if (local_9 != '\0') {
        FUN_004f94bf(*(int **)(param_1 + 0x10),local_44);
      }
    }
    *(undefined4 *)psVar1 = local_20;
    *(undefined4 *)(psVar1 + 2) = local_1c;
    *(undefined4 *)(psVar1 + 4) = local_18;
    *(undefined4 *)(psVar1 + 6) = local_14;
    *(undefined4 *)(psVar1 + 0x29) = local_24;
  }
  return;
}


