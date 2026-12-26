
/* ==== FUN_00414d40 @ 00414d40 ==== 
 * signature: uint __stdcall FUN_00414d40(int * param_1, uint param_2, int * param_3)
 * body: 00414d40-00414e75
 */

uint FUN_00414d40(int *param_1,uint param_2,int *param_3)

{
  short sVar1;
  undefined1 uVar2;
  undefined *puVar3;
  undefined4 uVar4;
  uint uVar5;
  int iVar6;
  undefined4 unaff_EBP;
  int *piVar7;
  char *pcVar8;
  char *pcVar9;
  byte local_228 [264];
  int local_120 [70];
  char local_7;
  char local_6;
  char cStack_5;
  undefined2 uStack_4;
  undefined2 uStack_2;
  
  uStack_4 = (undefined2)unaff_EBP;
  uStack_2 = (undefined2)((uint)unaff_EBP >> 0x10);
  sVar1 = *(short *)(*(short *)((short)param_2 * 0x18 + 8 + *(int *)*DAT_0052d490) * 0x168 + 0x10 +
                    *DAT_0052a134);
  if ((*(ushort *)(param_1 + 3) & 0x40) == 0) {
    if ((*(ushort *)(param_1 + 3) & 0x200) == 0) {
      FUN_00414c72(param_2,param_3);
      uVar4 = FUN_004b91c0(param_3);
      if (((char)uVar4 == '\0') || ((short)param_3[2] != 0)) {
        cStack_5 = '\x01';
      }
      else {
        cStack_5 = '\0';
      }
    }
    else {
      FUN_00414c72(param_2,local_120);
      FUN_004b9500(local_120,local_228,0x104);
      pcVar9 = &local_6;
      pcVar8 = &local_7;
      piVar7 = local_120;
      puVar3 = (undefined *)FUN_00459bd8((short)*(char *)((int)param_1 + 0xe));
      cStack_5 = FUN_004b8ff5(local_228,(short)param_2,sVar1,puVar3,piVar7,pcVar8,pcVar9);
      if (cStack_5 == '\0') {
        *(byte *)(param_1 + 3) = *(byte *)(param_1 + 3) | 0x40;
        if (sVar1 != 2) {
          uVar2 = FUN_004be0dd(2);
          FUN_004172e1(param_2,8);
          FUN_004be0dd(uVar2);
        }
      }
      else {
        piVar7 = local_120;
        for (iVar6 = 0x46; iVar6 != 0; iVar6 = iVar6 + -1) {
          *param_3 = *piVar7;
          piVar7 = piVar7 + 1;
          param_3 = param_3 + 1;
        }
        if (local_7 != '\0') {
          FUN_00414b56(param_1,param_2,local_120,local_6);
        }
        *(byte *)((int)param_1 + 0xd) = *(byte *)((int)param_1 + 0xd) & 0xfd;
      }
    }
    uVar5 = -(uint)(cStack_5 == '\0') & 0xffffffd5;
  }
  else {
    uVar5 = CONCAT22((short)((uint)DAT_0052a134 >> 0x10),0xffd5);
  }
  return uVar5;
}


