
/* ==== thunk_FUN_1001cbf0 @ 10001208 ==== 
 * signature: undefined __stdcall thunk_FUN_1001cbf0(int * param_1, int * param_2, int * param_3, int param_4, int param_5, int param_6, short param_7, byte param_8, int param_9)
 * body: 10001208-1000120c
 * thunk to: FUN_1001cbf0
 */

void thunk_FUN_1001cbf0(int *param_1,int *param_2,int *param_3,int param_4,int param_5,int param_6,
                       short param_7,byte param_8,int param_9)

{
  uint *puVar1;
  int *piVar2;
  ushort uVar3;
  uint *puVar4;
  int *piVar5;
  short sVar6;
  uint uVar7;
  short sVar8;
  char cStack_12;
  char cStack_11;
  ushort *puStack_10;
  short sStack_c;
  
  puStack_10 = (ushort *)*param_1;
  puVar4 = (uint *)*param_2;
  piVar5 = (int *)*param_3;
  while (0 < param_6) {
    param_6 = param_6 + -1;
    sVar8 = 0;
    uVar7 = 0;
    cStack_11 = '\0';
    cStack_12 = '\0';
    sStack_c = 2;
    do {
      uVar3 = *puStack_10;
      sVar6 = (uVar3 ^ (short)uVar3 >> 0xf) - ((short)uVar3 >> 0xf);
      if (param_9 <= sVar6) {
        cStack_12 = cStack_12 + param_8;
        uVar7 = uVar7 << (param_8 & 0x1f) | sVar6 - param_9;
        sVar6 = (short)param_9;
      }
      puStack_10 = puStack_10 + 1;
      if (uVar3 != 0) {
        uVar7 = uVar7 * 2;
        if ((short)uVar3 < 0) {
          uVar7 = uVar7 | 1;
        }
        cStack_12 = cStack_12 + '\x01';
        cStack_11 = cStack_11 + -1;
      }
      sVar8 = sVar8 * param_7 + sVar6;
      sStack_c = sStack_c + -1;
    } while (sStack_c != 0);
    *puVar4 = (uint)*(ushort *)(param_4 + sVar8 * 2);
    puVar1 = puVar4 + 1;
    piVar2 = piVar5 + 1;
    puVar4 = puVar4 + 2;
    *piVar5 = (uint)*(byte *)(sVar8 + param_5) + (int)cStack_11;
    piVar5 = piVar5 + 2;
    *puVar1 = uVar7;
    *piVar2 = (int)cStack_12;
  }
  *param_1 = (int)puStack_10;
  *param_2 = (int)puVar4;
  *param_3 = (int)piVar5;
  return;
}


