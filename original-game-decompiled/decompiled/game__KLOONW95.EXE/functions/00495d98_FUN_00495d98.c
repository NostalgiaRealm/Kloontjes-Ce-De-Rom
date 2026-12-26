
/* ==== FUN_00495d98 @ 00495d98 ==== 
 * signature: undefined4 __stdcall FUN_00495d98(int * param_1, byte * param_2, short param_3, byte * param_4)
 * body: 00495d98-004960e0
 */

uint FUN_00495d98(int *param_1,byte *param_2,short param_3,byte *param_4)

{
  char cVar1;
  short sVar2;
  undefined4 *puVar3;
  byte *pbVar4;
  undefined4 uVar5;
  undefined4 *puVar6;
  uint uVar7;
  int local_130 [70];
  undefined4 local_18;
  uint local_14;
  uint *local_10;
  uint *local_c;
  ushort local_8;
  char local_5;
  
  local_5 = '\x01';
  sVar2 = 1;
  local_c = (uint *)0x0;
  if (*(char *)((int)DAT_0052d490 + 0x7eb) != '\0') goto LAB_004960be;
  DAT_0052e600 = 0;
  local_14 = FUN_00458410();
  if (param_4 != (byte *)0x0) {
    FUN_00438cc9(DAT_0052e60a);
    local_8 = *(ushort *)(DAT_0052e60a + 0x5f20);
    *(undefined1 *)((int)DAT_0052d490 + 0x7df) = 1;
    puVar3 = *(undefined4 **)((int)DAT_0052d490 + 0x86);
    if (puVar3 != (undefined4 *)0x0) {
      if (*(short *)(DAT_0052d490 + 0x201) == 1) {
        DAT_0052e606 = *(int **)((int)puVar3 + 0x72);
        DAT_0052e60a = *DAT_0052e606;
        DAT_0052d490 = puVar3;
      }
      else if (*(int *)((int)DAT_0052d490 + 0x76) == 0) {
        puVar6 = (undefined4 *)(DAT_0052e60a + 8);
        puVar3 = FUN_00503027((uint *)*puVar6,1);
        *puVar6 = puVar3;
      }
    }
    uVar7 = 3;
    if (*(char *)((int)DAT_0052d490 + 0x811) != '\0') {
      uVar7 = 2;
    }
    if (*(short *)(DAT_0052d490 + 0x201) != 1) {
      uVar7 = uVar7 & 0xfffffffe | 0x200000;
    }
    FUN_00434cec();
    FUN_00434dd8();
    local_10 = FUN_0045db24(param_4,local_130,0);
    if (local_10 == (uint *)0x0) {
      uVar5 = FUN_004b8edb(local_130,param_4,2,(undefined *)0xf,'\0',1);
      if ((char)uVar5 == '\0') {
        DAT_0052e600 = -0x2b;
      }
      if (DAT_0052e600 != 0) {
        FUN_00495861(param_4);
        goto LAB_004960be;
      }
    }
    else {
      uVar7 = uVar7 | 0x40000;
    }
    FUN_004f4ec4();
    cVar1 = FUN_004908f9(DAT_0052e602,
                         *(int *)(*(short *)(*(int *)*DAT_0052d490 + 0x20) * 0x168 + -0x144 +
                                 *DAT_0052a134),5);
    if (cVar1 != '\0') {
      local_c = FUN_0049091b(DAT_0052e602,
                             *(int *)(*(short *)(*(int *)*DAT_0052d490 + 0x20) * 0x168 + -0x144 +
                                     *DAT_0052a134),5);
    }
    if ((*(char *)(DAT_0052d490 + 0x14) != '\0') && (cVar1 = FUN_004b3a71(), cVar1 != '\0')) {
      FUN_0045ca32((byte *)0x0,(int *)0x0,'\x01');
    }
    local_18 = FUN_0050350c(8000);
    local_5 = FUN_0045bbe4(param_1,local_130,uVar7,(int)local_10);
    FUN_00434ed7(&local_18);
    if (*(short *)(DAT_0052d490 + 0x201) != 1) {
      FUN_00405fc4();
    }
    if (DAT_0052e600 == 0) {
      if (local_5 == '\0') goto LAB_00495fa0;
    }
    else {
      pbVar4 = (byte *)FUN_004b9e57(local_130);
      FUN_00495861(pbVar4);
LAB_00495fa0:
      cVar1 = FUN_004f4b73();
      if (cVar1 != '\0') {
        FUN_004bd245();
        *(undefined1 *)((int)DAT_0052d490 + 0x7e3) = 1;
        goto LAB_004960be;
      }
      FUN_004f4b38();
    }
    if (local_c != (uint *)0x0) {
      FUN_00490957(DAT_0052e602,
                   *(int *)(*(short *)(*(int *)*DAT_0052d490 + 0x20) * 0x168 + -0x144 +
                           *DAT_0052a134),5,local_c);
      local_c = (uint *)0x0;
    }
    *(ushort *)(DAT_0052e60a + 0x5f20) = local_8;
    if ((local_8 & 3) != 0) {
      *(byte *)(DAT_0052e60a + 0x5f20) = *(byte *)(DAT_0052e60a + 0x5f20) | 3;
    }
  }
  sVar2 = param_3;
  if ((param_2 == (byte *)0x0) || (sVar2 = FUN_00437333(param_2), 0 < sVar2)) {
    FUN_00495903(sVar2,(int)param_4);
    if (param_4 != (byte *)0x0) {
      FUN_00420537(1);
      FUN_00434d07();
    }
    if ((*(short *)(DAT_0052d490 + 0x201) == 1) && (uVar7 = FUN_00458410(), 0x3c < uVar7 - local_14)
       ) {
      FUN_0045856e(6,0);
    }
  }
LAB_004960be:
  uVar7 = FUN_00502f6f(&local_c);
  if ((sVar2 < 1) || (uVar7 = CONCAT31((int3)(uVar7 >> 8),1), local_5 == '\0')) {
    uVar7 = uVar7 & 0xffffff00;
  }
  return uVar7;
}


