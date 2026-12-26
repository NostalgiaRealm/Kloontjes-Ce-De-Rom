
/* ==== FUN_004bdcab @ 004bdcab ==== 
 * signature: undefined __stdcall FUN_004bdcab(short param_1, undefined4 * param_2, undefined4 * param_3)
 * body: 004bdcab-004bdd4d
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_004bdcab(short param_1,undefined4 *param_2,undefined4 *param_3)

{
  undefined4 uVar1;
  uint uVar2;
  undefined4 uVar3;
  uint *local_8;
  
  local_8 = FUN_004bde37(param_1);
  if (DAT_0052e600 == 0) {
    param_3[1] = local_8;
    uVar3 = param_2[1];
    uVar2 = *local_8;
    *(undefined4 *)(uVar2 + 6) = *param_2;
    *(undefined4 *)(uVar2 + 10) = uVar3;
    uVar3 = *param_2;
    uVar1 = param_2[1];
    *(undefined4 *)((int)param_3 + 10) = uVar3;
    *(undefined4 *)((int)param_3 + 0xe) = uVar1;
    *(undefined2 *)(param_3 + 2) = 0x8000;
    uVar2 = FUN_004ac956((undefined4 *)((int)param_3 + 10),uVar3,param_3 + 1);
    uVar3 = FUN_0050350c(uVar2);
    *param_3 = uVar3;
    uVar3 = FUN_004a82a0();
    DAT_0052e600 = (short)uVar3;
    _DAT_0052e5fc = uVar2;
    if (DAT_0052e600 == 0) {
      FUN_004b80bc((undefined4 *)*param_3,*(short *)(param_3 + 2),(int *)param_3[1]);
    }
    else {
      FUN_004bdbb1((int *)&local_8);
      *(undefined2 *)(param_3 + 2) = 0;
      param_3[1] = 0;
    }
  }
  return;
}


