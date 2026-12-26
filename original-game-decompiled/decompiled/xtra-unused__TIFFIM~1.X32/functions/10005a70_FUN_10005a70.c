
/* ==== FUN_10005a70 @ 10005a70 ==== 
 * signature: int __stdcall FUN_10005a70(int * param_1)
 * body: 10005a70-10005c3e
 */

int FUN_10005a70(int *param_1)

{
  char cVar1;
  int iVar2;
  FILE *_File;
  uint uVar3;
  int *unaff_EBX;
  int *unaff_ESI;
  int iVar4;
  int *unaff_EDI;
  char *pcVar5;
  int *piStack_120;
  CHAR local_110 [4];
  int local_10c [66];
  int *piStack_4;
  
  piStack_120 = local_10c;
  local_10c[1] = 0;
  local_110[0] = '\0';
  local_110[1] = '\0';
  local_110[2] = '\0';
  local_110[3] = '\0';
  local_10c[0] = 0;
  iVar2 = (**(code **)**(undefined4 **)(param_1[1] + 8))(*(undefined4 **)(param_1[1] + 8));
  if (iVar2 == 0) {
    iVar2 = (**(code **)(**(int **)(param_1[1] + 8) + 0xc))
                      (*(int **)(param_1[1] + 8),&DAT_10020200,&DAT_100202a0,&stack0xfffffeec);
    if (iVar2 == 0) {
      iVar2 = (**(code **)(*unaff_EBX + 0x28))(unaff_EBX,piStack_4,&stack0xfffffee4);
      if (iVar2 == 0) {
        (**(code **)(*unaff_EDI + 4))(unaff_EDI);
        if (*piStack_4 == 2) {
          DAT_10032a24 = (**(code **)(*unaff_ESI + 0xc))(unaff_ESI,0x104);
          DAT_10032a20 = (char *)(**(code **)(*piStack_120 + 0x20))(piStack_120,DAT_10032a24);
          iVar2 = (*pcRamab9d9959)(&DAT_10020090,piStack_4[1],0x104,&piStack_120);
          if (iVar2 != 0) goto LAB_10005bb2;
          FUN_10014870(local_110);
          _File = FID_conflict___wfopen(local_110,&DAT_1002f198);
          if (_File != (FILE *)0x0) {
            _fclose(_File);
          }
          uVar3 = 0xffffffff;
          pcVar5 = local_110;
          do {
            if (uVar3 == 0) break;
            uVar3 = uVar3 - 1;
            cVar1 = *pcVar5;
            pcVar5 = pcVar5 + 1;
          } while (cVar1 != '\0');
          _strncpy(DAT_10032a20,local_110,~uVar3 - 1);
        }
        iVar2 = (**(code **)(*unaff_EDI + 0xc))(unaff_EDI,2,2);
        if (iVar2 == 0) {
          iVar2 = (**(code **)(*param_1 + 0x30))(param_1,unaff_EDI);
          iVar4 = 0;
          if (iVar2 == 0) goto LAB_10005bb4;
        }
      }
    }
  }
LAB_10005bb2:
  iVar4 = iVar2;
LAB_10005bb4:
  if (unaff_EDI != (int *)0x0) {
    (**(code **)(*unaff_EDI + 0x2c))(unaff_EDI);
    (**(code **)(*piStack_120 + 0x10))(piStack_120);
    (*pcRamab9d9929)(&DAT_10020090);
  }
  if (unaff_EBX != (int *)0x0) {
    (**(code **)(*unaff_EBX + 8))(unaff_EBX);
  }
  if (unaff_ESI != (int *)0x0) {
    if (DAT_10032a24 != 0) {
      (**(code **)(*unaff_ESI + 0x24))(unaff_ESI,DAT_10032a24);
      (**(code **)(*piStack_120 + 0x14))(piStack_120,DAT_10032a24);
      DAT_10032a24 = 0;
      DAT_10032a20 = (char *)0x0;
    }
    (**(code **)(*unaff_ESI + 8))(unaff_ESI);
  }
  return iVar4;
}


