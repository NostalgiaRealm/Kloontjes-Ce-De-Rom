
/* ==== FUN_0042167f @ 0042167f ==== 
 * signature: undefined __stdcall FUN_0042167f(int * param_1)
 * body: 0042167f-0042182c
 */

void FUN_0042167f(int *param_1)

{
  int *piVar1;
  int *piVar2;
  int iVar3;
  undefined4 *puVar4;
  int *piVar5;
  uint *puVar6;
  void *pvVar7;
  undefined4 *puVar8;
  byte local_178 [264];
  undefined1 local_70 [64];
  char local_30 [36];
  size_t local_c;
  uint local_8;
  
  piVar2 = (int *)*param_1;
  piVar1 = piVar2 + 10;
  *piVar1 = 0;
  piVar2[0xb] = 0;
  if (*(char *)((int)piVar2 + 0xe) == '\x0f') {
    *(undefined2 *)(piVar2 + 0xe) = 0;
  }
  DAT_0052e600 = FUN_00422120(*(int **)((int)param_1 + 10),&local_c,4);
  if (DAT_0052e600 == 0) {
    local_c = FUN_005030cf(local_c);
    DAT_0052e600 = FUN_00422120(*(int **)((int)param_1 + 10),local_30,local_c);
    if (DAT_0052e600 != 0) goto LAB_0042181d;
    local_30[local_c] = '\0';
    iVar3 = FUN_0044b20e(local_30,piVar2 + 8);
    if (iVar3 == 0) {
      FUN_00420f63(piVar2);
      puVar8 = (undefined4 *)(*param_1 + 0x24);
      puVar4 = (undefined4 *)(*param_1 + 0x18);
      iVar3 = piVar2[8];
      piVar5 = (int *)FUN_0044eb17();
      iVar3 = FUN_0044c2bc(piVar5,iVar3,puVar4,puVar8);
    }
    if (iVar3 != 0) {
      *(undefined4 *)(*param_1 + 0x18) = 0;
      *(undefined4 *)(*param_1 + 0x24) = 0;
      *(undefined4 *)(*param_1 + 0x1c) = 0;
    }
    if (*(int *)(*param_1 + 0x18) != 0) {
      FUN_00449524(param_1[1]);
      FUN_0044c760(*(int **)(*param_1 + 0x18),*(undefined4 *)(*param_1 + 0x1c));
    }
    DAT_0052e600 = FUN_00422120(*(int **)((int)param_1 + 10),&local_8,4);
    if (DAT_0052e600 == 0) {
      local_8 = FUN_005030cf(local_8);
      if (*(int **)(*param_1 + 0x18) == (int *)0x0) {
        if (*piVar1 != 0) {
          FUN_00502f6f(piVar1);
        }
        if (local_8 != 0) {
          puVar6 = (uint *)FUN_00502f4f(local_8,1);
          *piVar1 = (int)puVar6;
          if (puVar6 != (uint *)0x0) {
            pvVar7 = (void *)FUN_005038de(puVar6);
            DAT_0052e600 = FUN_00422120(*(int **)((int)param_1 + 10),pvVar7,local_8);
            FUN_00503904((uint *)*piVar1);
            if (DAT_0052e600 != 0) {
              FUN_00502f6f(piVar1);
            }
          }
        }
      }
      else if (local_8 != 0) {
        iVar3 = FUN_0044c8b9(*(int **)(*param_1 + 0x18),*(undefined4 *)((int)param_1 + 10),
                             0xffffffff,local_8);
        DAT_0052e600 = (short)iVar3;
      }
    }
  }
  if (*(int *)(*param_1 + 0x18) == 0) {
    FUN_00415007(piVar2,10,local_70,0x40);
    FUN_004bdbd2(param_1[1],0,local_178);
  }
LAB_0042181d:
  piVar2[5] = 0;
  return;
}


