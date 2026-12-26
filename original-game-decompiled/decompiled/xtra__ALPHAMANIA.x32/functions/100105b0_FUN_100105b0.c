
/* ==== FUN_100105b0 @ 100105b0 ==== 
 * signature: undefined4 __stdcall FUN_100105b0(int param_1, int * param_2, int param_3, int param_4, uint * param_5, int param_6)
 * body: 100105b0-10010703
 */

undefined4 FUN_100105b0(int param_1,int *param_2,int param_3,int param_4,uint *param_5,int param_6)

{
  int *piVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  byte *pbVar8;
  int iVar9;
  byte *pbVar10;
  undefined4 local_2c;
  undefined4 local_28 [10];
  
  piVar1 = param_2 + 1;
  if (param_2 == (int *)0x0) {
    piVar1 = (int *)0x0;
  }
  FUN_10006180(local_28,piVar1);
  FUN_100063a0(local_28,*(int **)(param_6 + 0x38));
  iVar2 = FUN_10006430((int)(param_2 + 1));
  iVar3 = FUN_10006440((int)(param_2 + 1));
  iVar4 = FUN_100063f0(local_28);
  iVar5 = FUN_10006400((int)local_28);
  iVar7 = *(int *)(*(int *)(param_1 + 4) + 0x58);
  iVar9 = *(int *)(*(int *)(param_1 + 4) + 0x5c);
  iVar6 = FUN_100063f0(param_2 + 1);
  iVar2 = ((iVar2 >> 1) - iVar6) + (iVar7 * ((param_4 - iVar4) - (iVar2 >> 1)) >> 8);
  iVar7 = FUN_10006400((int)(param_2 + 1));
  iVar9 = ((iVar3 >> 1) - iVar7) + (iVar9 * ((param_3 - iVar5) - (iVar3 >> 1)) >> 8);
  iVar7 = FUN_100063f0(param_2 + 1);
  if (iVar7 <= iVar2) {
    iVar7 = FUN_10006410((int)(param_2 + 1));
    if (iVar2 < iVar7) {
      iVar7 = FUN_10006400((int)(param_2 + 1));
      if (iVar7 <= iVar9) {
        iVar7 = FUN_10006420((int)(param_2 + 1));
        if (iVar9 < iVar7) {
          local_2c = 0;
          iVar7 = (**(code **)*param_2)(&local_2c);
          if (iVar7 != 0) {
            pbVar10 = (byte *)(iVar7 + param_2[0xf] * iVar9 + param_2[0xb] * iVar2);
            pbVar8 = (byte *)(**(code **)(*param_2 + 4))(&local_2c);
            iVar7 = FUN_10006440((int)(param_2 + 1));
            if ((pbVar8 <= pbVar10) && (pbVar10 < pbVar8 + iVar7 * param_2[0xe])) {
              *param_5 = (uint)*pbVar10;
              goto LAB_100106ef;
            }
          }
        }
      }
    }
  }
  *param_5 = 0;
LAB_100106ef:
  FUN_10006210();
  return 0;
}


