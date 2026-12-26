
/* ==== FUN_00421372 @ 00421372 ==== 
 * signature: undefined __stdcall FUN_00421372(int * param_1, int * param_2)
 * body: 00421372-00421450
 */

void FUN_00421372(int *param_1,int *param_2)

{
  char cVar1;
  short sVar2;
  int iVar3;
  int iVar4;
  undefined1 *puVar5;
  uint uVar6;
  undefined4 *puVar7;
  size_t local_8;
  
  cVar1 = FUN_00414b16((int *)*param_1);
  if (cVar1 == '\0') {
    iVar4 = *param_1;
    iVar3 = FUN_00421c0c(param_2,0x584d4544,*(int *)(iVar4 + 4));
    if (iVar3 != -1) {
      if (*(int **)(*param_1 + 0x18) == (int *)0x0) {
        puVar7 = (undefined4 *)(iVar4 + 0x2c);
        if ((uint *)*puVar7 == (uint *)0x0) {
          local_8 = 0;
        }
        else {
          local_8 = FUN_005038a0((uint *)*puVar7);
        }
        if (local_8 != 0) {
          puVar5 = (undefined1 *)FUN_005038de((uint *)*puVar7);
          uVar6 = FUN_00421c6d(param_2,iVar3,local_8);
          sVar2 = (short)uVar6;
          if (sVar2 == 0) {
            sVar2 = FUN_00421cfa(param_2,puVar5,local_8);
            FUN_00421d8b(param_2);
          }
          FUN_00503904((uint *)*puVar7);
          DAT_0052e600 = sVar2;
        }
      }
      else {
        iVar4 = FUN_0044c7e7(*(int **)(*param_1 + 0x18),&local_8);
        if (iVar4 != 0) {
          local_8 = 0;
        }
        iVar4 = FUN_0044c85e(*(int **)(*param_1 + 0x18),param_2,iVar3,local_8);
        DAT_0052e600 = (short)iVar4;
      }
    }
  }
  return;
}


