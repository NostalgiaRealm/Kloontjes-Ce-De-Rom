
/* ==== FUN_00433fc9 @ 00433fc9 ==== 
 * signature: undefined1 __stdcall FUN_00433fc9(uint param_1, char param_2, char * param_3, int * param_4, undefined4 param_5, short param_6, int param_7)
 * body: 00433fc9-004342d5
 */

undefined1
FUN_00433fc9(uint param_1,char param_2,char *param_3,int *param_4,undefined4 param_5,short param_6,
            int param_7)

{
  byte bVar1;
  char cVar2;
  ushort uVar3;
  undefined4 uVar4;
  int *piVar5;
  int iVar6;
  undefined3 extraout_var;
  undefined1 uVar7;
  undefined4 unaff_EBP;
  uint *puVar8;
  bool bVar9;
  short sVar10;
  undefined *puVar11;
  undefined4 local_b4 [20];
  int local_64;
  short local_8;
  short sStack_6;
  undefined2 uStack_4;
  undefined2 uStack_2;
  
  uStack_4 = (undefined2)unaff_EBP;
  uStack_2 = (undefined2)((uint)unaff_EBP >> 0x10);
  local_8 = 0;
  bVar9 = false;
  sStack_6 = -1;
  if (((param_1 & 0x8000) == 0) || ((param_1 & 0x80000000) == 0)) {
    uVar4 = FUN_0041f7c6(param_1,&sStack_6);
    bVar9 = (char)uVar4 == '\0';
  }
  if (!bVar9) {
    uVar4 = FUN_004f8c59(param_1,local_b4);
    if ((char)uVar4 != '\0') {
      if (param_2 == '\0') {
LAB_00434084:
        if (*param_3 != '\0') {
          if (param_4 == (int *)0x0) {
            *param_3 = '\0';
          }
          else {
            piVar5 = (int *)FUN_00429985();
            FUN_004a1eea(param_4,(int *)0x0);
            if (-1 < DAT_0052e5dc) {
              FUN_00466edf();
            }
            *(undefined4 *)**(undefined4 **)(*piVar5 + 6) =
                 *(undefined4 *)**(undefined4 **)(**(int **)(*piVar5 + 0x16) + 0x2a);
            DAT_0052e5d2 = param_4;
            FUN_004bfe67();
          }
        }
        puVar8 = &DAT_005317fa;
        bVar1 = FUN_004f88a4(param_1);
        sVar10 = (bVar1 == 0) + 1;
        FUN_00432fd8('\0',sVar10,'\x01');
        if (sVar10 == 2) {
          uVar3 = FUN_004dc388((ushort *)&DAT_00531806);
          if ((char)uVar3 == '\0') {
            puVar8 = (uint *)&DAT_00531806;
          }
          else {
            FUN_00432fd8('\0',1,'\x01');
          }
        }
        FUN_00433b4c(DAT_0052d478);
        FUN_004debdf(DAT_0053180e);
        sVar10 = 0;
        if ((param_2 != '\0') && (param_6 != 5)) {
          sVar10 = param_6;
        }
        iVar6 = FUN_004f8d48(local_b4,(short *)puVar8,sVar10,param_4,param_5);
        if (iVar6 == 0) {
          FUN_004658a0(0x5317f8,puVar8);
        }
        else {
          if (DAT_005317d8 == 0) {
            if (*(short *)(DAT_0052d490 + 0x7f2) == 0xff) {
              puVar11 = &DAT_0052ceb2;
            }
            else {
              puVar11 = &DAT_0052ceba;
            }
            FUN_004dbff0(puVar11);
          }
          iVar6 = 0xfa;
          do {
            cVar2 = FUN_004285bf();
            if ((cVar2 == '\0') && (iVar6 < local_64)) {
              sVar10 = FUN_0043383d();
              if (sVar10 != 0) break;
              iVar6 = local_64 + 0xfa;
            }
            bVar9 = FUN_004f8f61(local_b4);
            if ((CONCAT31(extraout_var,bVar9) == 1) || (bVar9 = false, DAT_0052a224 != 0)) {
              bVar9 = true;
            }
            local_8 = local_8 + 1;
            FUN_0049bd77(*(short *)(param_7 + 0x5f1a) + -1,local_8);
            DAT_0052d478 = DAT_0052d478 + 2;
            FUN_00433b4c(DAT_0052d478);
          } while (!bVar9);
          if (DAT_005317d8 == 0) {
            FUN_004dbff0(&DAT_0052ceba);
          }
          FUN_004f908e(local_b4);
          if (DAT_0052a224 != 0) {
            DAT_0052d478 = DAT_0052d478 + 2;
            FUN_00433b4c(DAT_0052d478);
          }
          if ((param_2 != '\0') && (param_6 != 5)) {
            FUN_004a2e3d(0x53179a);
          }
          if (*(char *)(param_7 + 0x5f31) == '\0') {
            cVar2 = FUN_004285bf();
            if (cVar2 == '\0') goto LAB_004342ab;
          }
          FUN_00402816(param_7);
          FUN_0040286f(param_7);
          FUN_00431d1f(0x29,*(int *)(param_7 + 0x54ca),*(int *)(param_7 + 0x54ce),
                       *(int *)(param_7 + 0x54d2),*(int *)(param_7 + 0x54d6),&DAT_00531902,param_7);
        }
LAB_004342ab:
        uVar7 = 1;
      }
      else {
        bVar9 = FUN_004f8c47((int)local_b4);
        if (bVar9) goto LAB_00434084;
        uVar7 = 0;
      }
      FUN_004f8cdb(local_b4);
      goto LAB_004342b9;
    }
  }
  puVar8 = &DAT_005317fa;
  FUN_00433b4c(DAT_0052d478);
  FUN_004debdf(DAT_0053180e);
  uVar3 = FUN_004dc388((ushort *)&DAT_00531806);
  if ((char)uVar3 == '\0') {
    puVar8 = (uint *)&DAT_00531806;
  }
  uVar7 = 1;
  FUN_00432fd8('\0',2,'\x01');
  FUN_004658a0(0x5317f8,puVar8);
LAB_004342b9:
  if (sStack_6 != -1) {
    FUN_0041f71c(param_1,sStack_6);
  }
  return uVar7;
}


