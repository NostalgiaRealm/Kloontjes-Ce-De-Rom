
/* ==== FUN_00405842 @ 00405842 ==== 
 * signature: undefined __stdcall FUN_00405842(int * param_1, char param_2, char param_3)
 * body: 00405842-00405a1b
 */

void FUN_00405842(int *param_1,char param_2,char param_3)

{
  int *piVar1;
  ushort uVar2;
  undefined4 uVar3;
  int iVar4;
  ushort uVar5;
  byte local_140 [264];
  undefined1 local_38 [38];
  ushort local_12;
  short local_10;
  undefined4 local_c;
  undefined4 local_8;
  
  if (*(int *)(*param_1 + 0x18) != -1) {
    if (*(char *)(*param_1 + 0x47) != '\0') {
      uVar3 = FUN_00404bd1((int)local_38,param_1);
      if ((char)uVar3 != '\0') {
        if (param_3 != '\0') {
          FUN_00402a75(DAT_0052e60a);
        }
        uVar3 = FUN_00405bcc(param_1);
        if ((char)uVar3 != '\0') {
          FUN_00431cf2(0x34,0x13,DAT_0052e60a);
        }
        FUN_00404c91(param_1,(int)local_38);
      }
    }
    FUN_0040535b(param_1);
    iVar4 = *param_1;
    uVar5 = *(ushort *)(iVar4 + 0x44);
    if ((short)uVar5 < 0) {
      uVar5 = -(ushort)(*(char *)(iVar4 + 0x46) == '\0') & 2;
    }
    else if (((short)uVar5 < 0) ||
            ((((4 < (short)uVar5 && (uVar5 != 8)) && (uVar5 != 0xc)) &&
             ((uVar5 != 0x10 && (uVar5 != 0x31)))))) {
      uVar5 = 2;
    }
    local_8 = *(undefined4 *)(iVar4 + 0x30);
    local_c = *(undefined4 *)(iVar4 + 0x2c);
    uVar2 = FUN_004dc388((ushort *)&local_c);
    if ((char)uVar2 != '\0') {
      iVar4 = *param_1;
      local_8 = *(undefined4 *)(iVar4 + 0x38);
      local_c = *(undefined4 *)(iVar4 + 0x34);
      *(undefined4 *)(iVar4 + 0x2c) = local_c;
      *(undefined4 *)(iVar4 + 0x30) = local_8;
    }
    FUN_004b8955((byte *)**(undefined4 **)(*param_1 + 0x24),local_140);
    local_12 = (ushort)local_c;
    local_10 = local_c._2_2_;
    FUN_005003e8((short *)&local_12);
    FUN_004dd934((short *)&local_c,local_10 - local_c._2_2_,local_12 - (ushort)local_c);
    if (DAT_005317f8 == '\0') {
      iVar4 = FUN_004fd77a(*(int *)(*param_1 + 0x10),&local_c,local_140,0,uVar5,-1,1,0);
    }
    else {
      iVar4 = FUN_0042a661(*(int *)(*param_1 + 0x10),&local_c,local_140,0,uVar5,-1,1,0);
    }
    if (iVar4 != 0) {
      uVar5 = 0x18;
      if (((*(int **)(*param_1 + 0x18) != (int *)0x0) &&
          (piVar1 = *(int **)(**(int **)(*param_1 + 0x18) + 0x66), piVar1 != (int *)0x0)) &&
         ((*(byte *)(*piVar1 + 0xc) & 1) == 0)) {
        uVar5 = 0x1a;
      }
      FUN_00456872(param_1,iVar4,FUN_00404f14,uVar5);
      if (param_2 != '\0') {
        FUN_004feadc(iVar4);
        if (*(char *)(*param_1 + 0x4b) == '\0') {
          *(char *)(*param_1 + 0x4b) = '\x01';
          FUN_00404dbb(param_1,'\x01');
          FUN_004056bd(param_1,0x14);
          *(undefined1 *)(*param_1 + 0x4b) = 0;
        }
      }
      FUN_00405805(param_1);
    }
  }
  return;
}


