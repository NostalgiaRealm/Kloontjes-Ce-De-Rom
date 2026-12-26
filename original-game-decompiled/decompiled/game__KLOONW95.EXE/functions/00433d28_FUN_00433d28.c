
/* ==== FUN_00433d28 @ 00433d28 ==== 
 * signature: undefined __stdcall FUN_00433d28(int param_1, undefined4 param_2)
 * body: 00433d28-00433fc8
 */

void FUN_00433d28(int param_1,undefined4 param_2)

{
  short sVar1;
  int iVar2;
  uint uVar3;
  int *piVar4;
  undefined4 uVar5;
  ushort uVar6;
  undefined4 unaff_EBX;
  undefined4 uVar7;
  char *pcVar8;
  bool bVar9;
  int local_14;
  undefined4 local_10;
  int local_c;
  char *local_8;
  
  if (*(int *)(param_1 + 0x1f3c) == *(int *)(param_1 + 0xfac)) {
    if ((((char)param_2 == '\0') || (*(int *)(param_1 + 0xfac) == 0)) ||
       (*(int *)(param_1 + 0x552e) != 0)) goto LAB_00433d86;
  }
  else {
    if (*(int *)(param_1 + 0x1f3c) != 0) {
      FUN_00438b3b(param_1,0,(char)param_2);
    }
    if (*(int *)(param_1 + 0xfac) == 0) goto LAB_00433d86;
  }
  FUN_00438ce5(param_1,0,param_2);
LAB_00433d86:
  local_14 = param_1 + 0x559a;
  local_8 = (char *)(param_1 + 0x1fc8);
  pcVar8 = (char *)(param_1 + 0x1038);
  uVar7 = CONCAT22((short)((uint)unaff_EBX >> 0x10),6);
  *(undefined2 *)(param_1 + 0x5f22) = 0x7d;
  *(undefined2 *)(param_1 + 0x5f24) = 6;
  do {
    uVar6 = (ushort)uVar7;
    if (((*pcVar8 != *local_8) || (*(short *)(local_8 + 4) != *(short *)(pcVar8 + 4))) ||
       (*(short *)(local_8 + 6) != *(short *)(pcVar8 + 6))) {
      if (((*local_8 != '\0') &&
          (iVar2 = (short)uVar6 * 0x14 + param_1,
          *(short *)(local_8 + 4) == *(short *)(iVar2 + 0x5526))) &&
         (*(short *)(local_8 + 6) == *(short *)(iVar2 + 0x5528))) {
        FUN_004f839f(param_1,uVar6);
      }
      if (*pcVar8 != '\0') {
        FUN_004f8363(param_1,uVar7);
      }
    }
    if (*(int *)(local_8 + 8) == *(int *)(pcVar8 + 8)) {
      if ((((char)param_2 != '\0') && (*(int *)(pcVar8 + 8) != 0)) &&
         (*(int *)(local_14 + 0xc) == 0)) goto LAB_00433e43;
    }
    else {
      if (*(int *)(local_8 + 8) != 0) {
        FUN_00438b3b(param_1,uVar6,(char)param_2);
      }
      if (*(int *)(pcVar8 + 8) != 0) {
LAB_00433e43:
        FUN_00438ce5(param_1,uVar7,param_2);
      }
    }
    if (*(char *)(param_1 + 0x5f2b) == '\0') {
      piVar4 = *(int **)(param_1 + 8);
    }
    else {
      piVar4 = *(int **)(param_1 + 0xc);
    }
    uVar3 = FUN_004e787a(piVar4,*(int *)(pcVar8 + 8));
    if (0 < (int)uVar3) {
      local_c = 0;
      do {
        if (*(char *)(param_1 + 0x5f2b) == '\0') {
          piVar4 = *(int **)(param_1 + 8);
        }
        else {
          piVar4 = *(int **)(param_1 + 0xc);
        }
        FUN_004e794e(piVar4,*(int *)(pcVar8 + 8),local_c,&local_10);
        if (*(short *)(param_1 + 0x5f28) != 0) {
          sVar1 = FUN_0041225d(DAT_0052d490,*(short *)(param_1 + 0x5f28),(short)local_10);
          local_10 = CONCAT22(local_10._2_2_,sVar1);
        }
        piVar4 = (int *)FUN_0041708d(local_10);
        if (((piVar4 != (int *)0x0) && ((int *)*piVar4 != (int *)0x0)) &&
           ((piVar4 = *(int **)(*(int *)*piVar4 + 4), piVar4 != (int *)0x0 &&
            (uVar5 = FUN_00490d2c(DAT_0052e602,piVar4,0xc020), (char)uVar5 != '\0')))) {
          if ((short)uVar6 < *(short *)(param_1 + 0x5f22)) {
            *(ushort *)(param_1 + 0x5f22) = uVar6;
          }
          *(ushort *)(param_1 + 0x5f24) = uVar6;
        }
        local_c = local_c + 1;
      } while (local_c < (int)uVar3);
    }
    if (((*pcVar8 == '\x10') &&
        (piVar4 = (int *)FUN_0041708d(*(undefined4 *)(pcVar8 + 4)), piVar4 != (int *)0x0)) &&
       (((int *)*piVar4 != (int *)0x0 &&
        ((piVar4 = *(int **)(*(int *)*piVar4 + 4), piVar4 != (int *)0x0 &&
         (uVar5 = FUN_00490d2c(DAT_0052e602,piVar4,0xc020), (char)uVar5 != '\0')))))) {
      if ((short)uVar6 < *(short *)(param_1 + 0x5f22)) {
        *(ushort *)(param_1 + 0x5f22) = uVar6;
      }
      *(ushort *)(param_1 + 0x5f24) = uVar6;
    }
    if ((short)uVar6 < 0x80) {
      bVar9 = (*(uint *)(((short)(uVar6 & 0xffe7) >> 3) + 0x54ea + param_1) &
              1 << ((byte)uVar7 & 0x1f)) != 0;
    }
    else {
      bVar9 = false;
    }
    if (bVar9) {
      if ((short)uVar6 < *(short *)(param_1 + 0x5f22)) {
        *(ushort *)(param_1 + 0x5f22) = uVar6;
      }
      *(ushort *)(param_1 + 0x5f24) = uVar6;
    }
    local_8 = local_8 + 0x18;
    uVar7 = CONCAT22((short)((uint)uVar7 >> 0x10),uVar6 + 1);
    pcVar8 = pcVar8 + 0x18;
    local_14 = local_14 + 0x14;
    if (0x7d < (short)(uVar6 + 1)) {
      return;
    }
  } while( true );
}


