
/* ==== FUN_12b0_13c4 @ 12b0:13c4 ==== 
 * signature: undefined __stdcall16far FUN_12b0_13c4(int param_1, undefined * param_2, undefined * param_3)
 * body: 12b0:13c4-12b0:1494
 */

void __stdcall16far FUN_12b0_13c4(int param_1,undefined *param_2,undefined *param_3)

{
  undefined2 uVar1;
  int iVar2;
  int iVar3;
  undefined2 uVar4;
  int local_10;
  int local_a;
  int local_4;
  
  uVar4 = (undefined2)((ulong)DAT_1628_0fce >> 0x10);
  iVar3 = (int)DAT_1628_0fce;
  uVar1 = *(undefined2 *)(iVar3 + 0x1ac);
  iVar2 = *(int *)(iVar3 + 0x1aa) + *(int *)(iVar3 + 0x1ae) + 2;
  local_10 = 0;
  if (-1 < *(int *)(iVar3 + 0x1b6)) {
    do {
      uVar4 = *(undefined2 *)(iVar3 + 0x1ac);
      iVar3 = *(int *)(iVar2 + 6) + *(int *)(iVar3 + 0x1aa) + *(int *)(iVar3 + 0x1ae);
      local_a = 0;
      local_4 = 0;
      if (-1 < *(int *)(iVar2 + 4)) {
        do {
          if ((*(uint *)(iVar3 + 6) & 0x100) == 0) {
            local_a = local_a + 1;
          }
          if ((((*(uint *)(iVar3 + 6) & 0x100) == 0) || (param_1 != 0)) &&
             (param_2 != (undefined *)0x0)) {
            (*(code *)(undefined *)param_2)();
          }
          iVar3 = iVar3 + 0xc;
          local_4 = local_4 + 1;
        } while (local_4 <= *(int *)(iVar2 + 4));
      }
      if ((0 < local_a) && (param_3 != (undefined *)0x0)) {
        (*(code *)(undefined *)param_3)();
      }
      iVar2 = iVar2 + 8;
      local_10 = local_10 + 1;
      iVar3 = (int)DAT_1628_0fce;
    } while (local_10 <= *(int *)(iVar3 + 0x1b6));
  }
  return;
}


