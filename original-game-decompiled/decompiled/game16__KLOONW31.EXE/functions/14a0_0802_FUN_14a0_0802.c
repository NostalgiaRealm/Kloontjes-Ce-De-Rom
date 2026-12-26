
/* ==== FUN_14a0_0802 @ 14a0:0802 ==== 
 * signature: undefined2 __stdcall16far FUN_14a0_0802(int param_1, undefined4 * param_2, undefined2 param_3)
 * body: 14a0:0802-14a0:0828;14a0:082a-14a0:0838;14a0:083a-14a0:0888;14a0:088a-14a0:08e6
 */

undefined2 __stdcall16far FUN_14a0_0802(int param_1,undefined4 *param_2,undefined2 param_3)

{
  undefined4 uVar1;
  undefined4 *puVar2;
  int iVar3;
  undefined2 uVar4;
  int iVar5;
  undefined2 *puVar6;
  int iVar7;
  
  if (param_1 == 0) {
    iVar7 = *(int *)((int)*(undefined4 *)*param_2 + 6);
    if (iVar7 < 4) {
      iVar7 = 3;
    }
    else if (iVar7 < 0x10) {
      iVar7 = 0xf;
    }
    else {
      iVar7 = 0xff;
    }
  }
  else if (param_1 == 2) {
    iVar7 = 3;
  }
  else if (param_1 == 4) {
    iVar7 = 0xf;
  }
  else {
    iVar7 = 0xff;
  }
  if (*(int *)((int)*(undefined4 *)*param_2 + 6) != iVar7) {
    FUN_1218_060c((long)((iVar7 + 2) * 8),param_2,param_3);
    iVar3 = FUN_1088_020c();
    if (iVar3 != 0) {
      uVar4 = FUN_1088_020c();
      return uVar4;
    }
    puVar2 = (undefined4 *)*param_2;
    uVar1 = *puVar2;
    uVar4 = *(undefined2 *)((int)(undefined4 *)puVar2 + 2);
    iVar3 = (int)uVar1;
    iVar5 = *(int *)(iVar3 + 6) + 1;
    if (iVar5 <= iVar7) {
      puVar6 = (undefined2 *)(iVar5 * 8 + iVar3 + 10);
      iVar5 = (iVar7 - iVar5) + 1;
      do {
        *puVar6 = 0;
        puVar6[1] = 0;
        puVar6[2] = 0;
        puVar6 = puVar6 + 4;
        iVar5 = iVar5 + -1;
      } while (iVar5 != 0);
    }
    *(int *)(iVar3 + 6) = iVar7;
  }
  return 0;
}


