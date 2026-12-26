
/* ==== FUN_1000b830 @ 1000b830 ==== 
 * signature: int __stdcall FUN_1000b830(int param_1)
 * body: 1000b830-1000bb18
 */

int FUN_1000b830(int param_1)

{
  int iVar1;
  int *piVar2;
  int *piVar3;
  int iVar4;
  int *unaff_EBX;
  undefined4 unaff_EBP;
  int *unaff_ESI;
  undefined4 *puVar5;
  uint uVar6;
  uint uVar7;
  undefined1 *puVar8;
  int *piVar9;
  int *piStack_134;
  char *local_120;
  undefined4 local_11c [2];
  uint uStack_114;
  int local_10c;
  int aiStack_108 [2];
  undefined4 local_100 [63];
  int *piStack_4;
  
  iVar1 = *(int *)(param_1 + 4);
  piVar2 = *(int **)(iVar1 + 0x58);
  piVar3 = *(int **)(iVar1 + 0x50);
  local_120 = (char *)0x0;
  local_11c[0] = 0;
  puVar5 = local_100;
  for (iVar4 = 0x40; iVar4 != 0; iVar4 = iVar4 + -1) {
    *puVar5 = 0;
    puVar5 = puVar5 + 1;
  }
  piVar9 = *(int **)(iVar1 + 0x4c);
  if (piVar9 == (int *)0x0) {
    local_10c = 0;
  }
  else {
    piStack_134 = &local_10c;
    iVar4 = (**(code **)(*piVar9 + 0x24))(piVar9,piVar2);
    if (iVar4 != 0) {
      return iVar4;
    }
  }
  *(undefined4 *)(iVar1 + 0x24) = 0;
  if (local_10c == 0) {
    piStack_134 = aiStack_108;
    piVar9 = piVar2;
    iVar4 = (**(code **)(*piVar2 + 0x20))();
    if (iVar4 != 0) {
      return iVar4;
    }
    uVar6 = 0;
    if (uStack_114 != 0) {
      do {
        puVar8 = &stack0xfffffedc;
        puVar5 = local_11c;
        uVar7 = uVar6;
        iVar4 = (**(code **)(*piVar2 + 0x24))(piVar2,uVar6,puVar5,puVar8,&local_120);
        if (iVar4 != 0) {
          return iVar4;
        }
        if ((int *)0x100 < piVar9) {
          piVar9 = (int *)0x100;
        }
        iVar4 = (**(code **)(*piVar2 + 0x14))(piVar2,unaff_EBP,&local_120,piVar9,piStack_134);
        if (iVar4 != 0) {
          return iVar4;
        }
        iVar4 = (**(code **)(*piVar3 + 0x18))(piVar3,puVar8,&piStack_134,uVar7,puVar5);
        if (iVar4 != 0) {
          return iVar4;
        }
        iVar4 = __strcmpi(local_120,s_MIOKey_FileLength_1001aa90);
        if ((iVar4 == 0) &&
           (iVar4 = (**(code **)(*piVar3 + 0x18))
                              (piVar3,local_11c[0],&local_10c,unaff_EBX,s_MIOKey_StreamEnd_1001ad30)
           , iVar4 != 0)) {
          return iVar4;
        }
        uVar6 = uVar6 + 1;
      } while (uVar6 < uStack_114);
    }
    *(undefined4 *)(iVar1 + 0x1c) = 2;
LAB_1000bafa:
    (**(code **)(**(int **)(iVar1 + 0x58) + 8))(*(int **)(iVar1 + 0x58));
    *(undefined4 *)(iVar1 + 0x58) = 0;
    iVar4 = 0;
  }
  else {
    piStack_134 = (int *)0x1;
    iVar4 = (**(code **)(**(int **)(iVar1 + 0x4c) + 0x28))(*(int **)(iVar1 + 0x4c));
    if (iVar4 == 0) {
      piVar2 = (int *)(iVar1 + 0x2c);
      iVar4 = (**(code **)(*(int *)*piVar2 + 0x20))((int *)*piVar2,&local_10c);
      if (iVar4 == 0) {
        thunk_FUN_10004970(*piVar2,(undefined4 *)0x0);
        (**(code **)(*(int *)*piVar2 + 0x10))((int *)*piVar2);
        (**(code **)(*(int *)*piVar2 + 8))((int *)*piVar2);
        *piVar2 = 0;
        (**(code **)(**(int **)(iVar1 + 0x50) + 8))(*(int **)(iVar1 + 0x50));
        *(undefined4 *)(iVar1 + 0x50) = 0;
        iVar4 = (**(code **)(**(int **)(iVar1 + 0x4c) + 0x10))(*(int **)(iVar1 + 0x4c),iVar1 + 0x50)
        ;
        if (((((iVar4 == 0) &&
              (iVar4 = (**(code **)(**(int **)(iVar1 + 0x4c) + 0x18))
                                 (*(int **)(iVar1 + 0x4c),&stack0xfffffedc), iVar4 == 0)) &&
             (iVar4 = (**(code **)(**(int **)(iVar1 + 8) + 0xc))
                                (*(int **)(iVar1 + 8),&DAT_10018140,&DAT_10018130,&stack0xfffffed8),
             iVar4 == 0)) &&
            ((iVar4 = (**(code **)(*unaff_ESI + 0x10))(unaff_ESI,unaff_EBX), iVar4 == 0 &&
             (iVar4 = (**(code **)(*unaff_ESI + 0x18))(unaff_ESI,0,piVar2), iVar4 == 0)))) &&
           ((iVar4 = (**(code **)(*(int *)*piVar2 + 0xc))((int *)*piVar2,0,2), iVar4 == 0 &&
            ((iVar4 = (**(code **)(*(int *)*piVar2 + 0x24))((int *)*piVar2,local_10c), iVar4 == 0 &&
             (iVar4 = thunk_FUN_100081e0(*(int *)(iVar1 + 0x50),(int *)*piVar2), iVar4 == 0)))))) {
          (**(code **)(*unaff_ESI + 8))(unaff_ESI);
          unaff_ESI = (int *)0x0;
          iVar4 = FUN_1000a970(iVar1,unaff_EBX);
          if (iVar4 == 0) {
            (**(code **)(*unaff_EBX + 8))(unaff_EBX);
            piVar2 = *(int **)(iVar1 + 0x5c);
            if (piVar2 != (int *)0x0) {
              (**(code **)(*piVar2 + 8))(piVar2);
              *(undefined4 *)(iVar1 + 0x5c) = 0;
            }
            *(undefined4 *)(iVar1 + 0x1c) = 4;
            goto LAB_1000bafa;
          }
        }
      }
    }
    if (unaff_ESI != (int *)0x0) {
      (**(code **)(*unaff_ESI + 8))(unaff_ESI);
    }
    if (unaff_EBX != (int *)0x0) {
      (**(code **)(*unaff_EBX + 8))(unaff_EBX);
    }
    (**(code **)(*piStack_4 + 0x40))(piStack_4,iVar4);
  }
  return iVar4;
}


