
/* ==== FUN_004f7edc @ 004f7edc ==== 
 * signature: undefined __stdcall FUN_004f7edc(void)
 * body: 004f7edc-004f7fed
 */

void FUN_004f7edc(void)

{
  uint *puVar1;
  ushort uVar2;
  undefined2 uVar3;
  uint uVar4;
  undefined *local_1c;
  uint local_18;
  uint local_14;
  uint local_10;
  undefined2 local_c;
  undefined2 uStack_a;
  undefined4 local_8;
  
  FUN_004dc5bc(&local_1c);
  FUN_004debdf(DAT_0053180e);
  FUN_00458263((undefined2 *)&local_8);
  FUN_004debdf(local_1c);
  uVar4 = FUN_004d7683(local_8,*(int **)(DAT_0053180e + 0x18));
  if ((char)uVar4 != '\0') {
    local_18 = *(uint *)(DAT_0052d490 + 0xce);
    local_14 = *(uint *)(DAT_0052d490 + 0xd2);
    local_10 = *(uint *)(DAT_0052d490 + 0xd6);
    local_c = *(undefined2 *)(DAT_0052d490 + 0xda);
    if (*(char *)(DAT_0052d490 + 0x7e1) != '\0') {
      uVar2 = FUN_004f7c52(DAT_0052e60a,local_8);
      if (uVar2 != 0) {
        puVar1 = (uint *)((short)uVar2 * 0xe + 0xce + DAT_0052d490);
        local_18 = *puVar1;
        local_14 = puVar1[1];
        local_10 = puVar1[2];
        local_c = (undefined2)puVar1[3];
      }
    }
    if ((*(char *)(DAT_0052e60a + 0x5f12) != '\0') &&
       (*(int **)(DAT_0052e60a + 0x5f00) != (int *)0x0)) {
      uVar3 = FUN_004de276(local_8,(short *)(**(int **)(DAT_0052e60a + 0x5f00) + 8));
      if ((char)uVar3 != '\0') {
        local_18 = CONCAT22(local_18._2_2_,1);
        local_14 = local_14 & 0xffff0000;
      }
    }
    if (((short)local_18 == -1) && ((short)local_14 == 0)) {
      local_18 = local_18 & 0xffff0000;
    }
    FUN_00434c25(local_18,local_14,local_10,local_c);
  }
  return;
}


