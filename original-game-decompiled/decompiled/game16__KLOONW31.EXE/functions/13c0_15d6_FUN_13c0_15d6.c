
/* ==== FUN_13c0_15d6 @ 13c0:15d6 ==== 
 * signature: undefined __stdcall16far FUN_13c0_15d6(ulong param_1, int param_2, int param_3, undefined4 * param_4)
 * body: 13c0:15d6-13c0:15fe;13c0:1600-13c0:163c;13c0:163e-13c0:16d9
 */

void __stdcall16far FUN_13c0_15d6(ulong param_1,int param_2,int param_3,undefined4 *param_4)

{
  int iVar1;
  undefined2 uVar2;
  undefined2 uVar3;
  undefined4 *puVar4;
  
  if (param_3 == 0) {
    puVar4 = (undefined4 *)param_4;
    uVar3 = (undefined2)((ulong)param_4 >> 0x10);
    if (param_2 == 0) {
      FUN_13c0_056a(param_1,puVar4,uVar3);
      return;
    }
    if (param_2 == 1) {
      FUN_15d8_2c3a(param_1,puVar4,uVar3);
      return;
    }
    if (param_2 == 2) {
      uVar3 = (undefined2)((ulong)*param_4 >> 0x10);
      iVar1 = (int)*param_4;
LAB_13c0_1630:
      *(undefined2 *)(iVar1 + 0x1a) = (int)param_1;
      *(undefined2 *)(iVar1 + 0x1c) = (int)(param_1 >> 0x10);
      return;
    }
    if (param_2 == 3) {
      *(ulong *)((int)*param_4 + 0x1e) = param_1;
      if (*(char *)((int)*param_4 + 6) != '\0') {
        uVar2 = (undefined2)((ulong)*param_4 >> 0x10);
        iVar1 = (int)*param_4;
        param_1 = *(ulong *)(iVar1 + 0x1a);
        *(undefined4 *)(iVar1 + 0x1a) = 0;
        FUN_13c0_1d8c(puVar4,uVar3);
        uVar3 = (undefined2)((ulong)*param_4 >> 0x10);
        iVar1 = (int)*param_4;
        goto LAB_13c0_1630;
      }
    }
    else {
      if (param_2 != 4) {
        return;
      }
      *(undefined2 *)((int)*param_4 + 0x4c) = (undefined2)param_1;
      FUN_13c0_0b02();
    }
  }
  return;
}


