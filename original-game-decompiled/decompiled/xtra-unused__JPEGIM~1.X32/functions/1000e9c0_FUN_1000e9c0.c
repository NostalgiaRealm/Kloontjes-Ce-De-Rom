
/* ==== FUN_1000e9c0 @ 1000e9c0 ==== 
 * signature: undefined __cdecl FUN_1000e9c0(int param_1, int param_2, short * param_3, int * param_4, int param_5)
 * body: 1000e9c0-1000ec03
 */

void __cdecl FUN_1000e9c0(int param_1,int param_2,short *param_3,int *param_4,int param_5)

{
  undefined1 uVar1;
  int iVar2;
  int iVar3;
  int *piVar4;
  undefined1 *puVar5;
  int *piVar6;
  int iVar7;
  int *local_50;
  int local_4c;
  int local_48;
  int local_40 [16];
  
  iVar3 = *(int *)(param_1 + 0x124) + 0x80;
  piVar6 = local_40;
  local_48 = 8;
  piVar4 = *(int **)(param_2 + 0x50);
  do {
    if (((local_48 != 6) && (local_48 != 4)) && (local_48 != 2)) {
      if (((param_3[0x38] == 0 && param_3[0x28] == 0) && param_3[0x18] == 0) && param_3[8] == 0) {
        iVar2 = (int)*param_3 * *piVar4 * 4;
        *piVar6 = iVar2;
        piVar6[8] = iVar2;
      }
      else {
        iVar7 = (int)*param_3 * *piVar4 * 0x8000;
        iVar2 = piVar4[0x18] * (int)param_3[0x18] * -0x28ba +
                piVar4[0x38] * (int)param_3[0x38] * -0x1712 +
                piVar4[0x28] * (int)param_3[0x28] * 0x1b37 + piVar4[8] * (int)param_3[8] * 0x73fc;
        *piVar6 = iVar2 + iVar7 + 0x1000 >> 0xd;
        piVar6[8] = (iVar7 - iVar2) + 0x1000 >> 0xd;
      }
    }
    param_3 = param_3 + 1;
    piVar4 = piVar4 + 1;
    piVar6 = piVar6 + 1;
    local_48 = local_48 + -1;
  } while (local_48 != 0);
  local_4c = 2;
  local_50 = param_4;
  piVar6 = (int *)&stack0xffffffa0;
  do {
    piVar4 = piVar6 + 8;
    puVar5 = (undefined1 *)(*local_50 + param_5);
    if (((piVar6[0xd] == 0 && piVar6[9] == 0) && piVar6[0xb] == 0) && piVar6[0xf] == 0) {
      uVar1 = *(undefined1 *)(((*piVar4 + 0x10U & 0x7fe0) >> 5) + iVar3);
      *puVar5 = uVar1;
    }
    else {
      iVar2 = *piVar4;
      iVar7 = piVar6[0xb] * -0x28ba + piVar6[0xf] * -0x1712 + piVar6[9] * 0x73fc +
              piVar6[0xd] * 0x1b37;
      *puVar5 = *(undefined1 *)(((iVar7 + iVar2 * 0x8000 + 0x80000U & 0x3ff00000) >> 0x14) + iVar3);
      uVar1 = *(undefined1 *)((((iVar2 * 0x8000 - iVar7) + 0x80000U & 0x3ff00000) >> 0x14) + iVar3);
    }
    puVar5[1] = uVar1;
    local_50 = local_50 + 1;
    local_4c = local_4c + -1;
    piVar6 = piVar4;
  } while (local_4c != 0);
  return;
}


