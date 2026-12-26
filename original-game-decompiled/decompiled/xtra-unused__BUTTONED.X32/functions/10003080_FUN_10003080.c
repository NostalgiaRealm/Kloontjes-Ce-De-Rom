
/* ==== FUN_10003080 @ 10003080 ==== 
 * signature: undefined __thiscall FUN_10003080(void * this, int * param_1, int * param_2)
 * body: 10003080-10003160
 */

void __thiscall FUN_10003080(void *this,int *param_1,int *param_2)

{
  byte bVar1;
  char cVar2;
  undefined1 uVar3;
  uint uVar4;
  undefined4 uVar5;
  uint uVar6;
  undefined4 *puVar7;
  undefined4 *puVar8;
  int iVar9;
  
  uVar4 = (**(code **)(**(int **)((int)this + 4) + 0x20))();
  if (7 < (int)uVar4) {
    if ((int)uVar4 < 0xfb) {
      bVar1 = FUN_10002a00(param_1);
      uVar4 = (uint)bVar1;
    }
    else {
      uVar5 = FUN_10001bc0(param_1);
      uVar4 = (int)(short)uVar5;
    }
    while (uVar4 != 0) {
      cVar2 = FUN_10003170(param_1);
      uVar6 = uVar4 - 1;
      iVar9 = (int)cVar2;
      if (iVar9 < 0) {
        iVar9 = 1 - iVar9;
        uVar3 = FUN_10002a00(param_1);
        uVar4 = uVar4 - 2;
        if (0 < iVar9) {
          do {
            *(undefined1 *)*param_2 = uVar3;
            *param_2 = *param_2 + 1;
            iVar9 = iVar9 + -1;
          } while (iVar9 != 0);
        }
      }
      else {
        iVar9 = iVar9 + 1;
        uVar4 = uVar6;
        if (0 < iVar9) {
          uVar4 = uVar6 - iVar9;
          do {
            uVar3 = FUN_10002a00(param_1);
            *(undefined1 *)*param_2 = uVar3;
            *param_2 = *param_2 + 1;
            iVar9 = iVar9 + -1;
          } while (iVar9 != 0);
        }
      }
    }
    return;
  }
  puVar7 = (undefined4 *)*param_1;
  puVar8 = (undefined4 *)*param_2;
  for (uVar6 = uVar4 >> 2; uVar6 != 0; uVar6 = uVar6 - 1) {
    *puVar8 = *puVar7;
    puVar7 = puVar7 + 1;
    puVar8 = puVar8 + 1;
  }
  for (uVar6 = uVar4 & 3; uVar6 != 0; uVar6 = uVar6 - 1) {
    *(undefined1 *)puVar8 = *(undefined1 *)puVar7;
    puVar7 = (undefined4 *)((int)puVar7 + 1);
    puVar8 = (undefined4 *)((int)puVar8 + 1);
  }
  *param_2 = *param_2 + uVar4;
  *param_1 = *param_1 + uVar4;
  return;
}


