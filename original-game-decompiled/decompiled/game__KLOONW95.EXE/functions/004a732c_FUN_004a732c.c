
/* ==== FUN_004a732c @ 004a732c ==== 
 * signature: char __stdcall FUN_004a732c(char param_1, int * param_2, char param_3)
 * body: 004a732c-004a7588
 */

char FUN_004a732c(char param_1,int *param_2,char param_3)

{
  int *piVar1;
  uint _Size;
  undefined4 uVar2;
  size_t sVar3;
  uint *puVar4;
  undefined4 *puVar5;
  int iVar6;
  int *piVar7;
  int *piVar8;
  uint local_10;
  uint *local_c;
  char local_5;
  
  piVar1 = (int *)FUN_0043ac8d(&local_10);
  local_c = (uint *)0x0;
  local_5 = '\0';
  if (piVar1 == (int *)0x0) {
    return '\0';
  }
  if (param_1 == '\0') {
    puVar4 = (uint *)*param_2;
    iVar6 = FUN_005038a0(puVar4);
    _Size = iVar6 - *(int *)*puVar4;
    local_c = (uint *)FUN_00502f4f(_Size,1);
    if (local_c != (uint *)0x0) {
      FID_conflict__memcpy
                ((void *)*local_c,(void *)(**(int **)*param_2 + (int)*(int **)*param_2),_Size);
      puVar4 = (uint *)*param_2;
      goto LAB_004a73a2;
    }
  }
  else {
    puVar4 = *(uint **)(DAT_0052e60a + 8);
LAB_004a73a2:
    FUN_0043ac4b(piVar1,puVar4);
    uVar2 = FUN_004e6bb2((int *)piVar1[2]);
    if ((char)uVar2 != '\0') {
      FUN_00502f6f(&local_c);
      goto LAB_004a7571;
    }
    FUN_0043ad13(piVar1);
    if ((uint *)piVar1[3] != (uint *)0x0) {
      if (param_3 != '\0') {
        DAT_00534aa0 = FUN_004a705a((uint *)piVar1[3]);
      }
      _memset(piVar1 + 0x3ea,0,0xbd0);
      do {
        uVar2 = FUN_0043af68((int)piVar1);
        if ((char)uVar2 != '\0') {
          if (DAT_0052e600 != 0) break;
          if (param_1 == '\0') {
            FUN_0043b6f6((int)piVar1);
            if (*(char *)((int)piVar1 + 0x5f2d) != '\0') break;
            *param_2 = piVar1[2];
            FUN_005038de(local_c);
            sVar3 = FUN_005038a0(local_c);
            puVar4 = FUN_00502f8e((uint *)*param_2,(void *)*local_c,sVar3);
            *param_2 = (int)puVar4;
            if (puVar4 == (uint *)0x0) break;
            FUN_00502f5f(local_c);
            if ((DAT_00534aa0 != '\0') &&
               (puVar5 = FUN_00503027((uint *)*param_2,1), puVar5 != (undefined4 *)0x0)) {
              FUN_00502f5f((uint *)*param_2);
              *param_2 = (int)puVar5;
            }
          }
          else {
            local_5 = DAT_0052e5e2;
            DAT_0052e5e2 = 0;
            FUN_0043b7ff((int)piVar1,'\x01');
            DAT_0052e5e2 = local_5;
            if (*(char *)((int)piVar1 + 0x5f2d) != '\0') break;
          }
          local_5 = DAT_00534aa0;
          goto LAB_004a7571;
        }
        FUN_0043b1d1(piVar1);
        piVar7 = piVar1 + 0x3ea;
        piVar8 = piVar1 + 0x7ce;
        for (iVar6 = 0x2f4; iVar6 != 0; iVar6 = iVar6 + -1) {
          *piVar8 = *piVar7;
          piVar7 = piVar7 + 1;
          piVar8 = piVar8 + 1;
        }
        piVar7 = piVar1 + 6;
        piVar8 = piVar1 + 0x3ea;
        for (iVar6 = 0x2f4; iVar6 != 0; iVar6 = iVar6 + -1) {
          *piVar8 = *piVar7;
          piVar7 = piVar7 + 1;
          piVar8 = piVar8 + 1;
        }
        FUN_004a7158((int)piVar1,(byte)DAT_00535f40);
        FUN_0043b6b4((int)piVar1);
      } while (*(char *)((int)piVar1 + 0x5f2d) == '\0');
    }
  }
  FUN_00502f6f(piVar1 + 3);
  FUN_00502f6f(&local_c);
  local_5 = '\0';
  DAT_00534aa0 = '\0';
  DAT_0052e600 = -0x6c;
LAB_004a7571:
  if (piVar1 != (int *)0x0) {
    FUN_0043aca2(local_10);
  }
  return local_5;
}


