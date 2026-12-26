
/* ==== FUN_1008_2e26 @ 1008:2e26 ==== 
 * signature: undefined1 * __stdcall16near FUN_1008_2e26(undefined2 param_1, int * param_2, undefined1 * param_3, undefined2 param_4, int param_5, int param_6)
 * body: 1008:2e26-1008:2e7e;1008:2e80-1008:2eb4;1008:2eb6-1008:2ed2;1008:2ed4-1008:2ef4;1008:2ef6-1008:2eff
 */

undefined1 *
FUN_1008_2e26(undefined2 param_1,int *param_2,undefined1 *param_3,undefined2 param_4,int param_5,
             int param_6)

{
  char *pcVar1;
  char *pcVar2;
  ulong uVar3;
  int *piVar4;
  undefined1 *puVar5;
  undefined1 *puVar6;
  undefined2 uVar7;
  undefined2 unaff_SS;
  int local_10;
  int iStack_e;
  int *local_c;
  undefined4 local_8;
  
  _local_c = (int *)CONCAT22(unaff_SS,(int *)param_2 + 2);
  piVar4 = _local_c;
  uVar7 = (undefined2)((ulong)param_2 >> 0x10);
  puVar6 = param_3;
  if ((char)((int *)param_2)[1] == '-') {
    *param_3 = 0x2d;
    puVar6 = param_3 + 1;
  }
  local_8 = (undefined1 *)CONCAT22(param_4,puVar6);
  if (*(char *)((int)(int *)param_2 + 3) == '\0') {
    *local_8 = 0x30;
    *(char *)((int)(int *)param_2 + 3) = *(char *)((int)(int *)param_2 + 3) + '\x01';
    *param_2 = *param_2 + 1;
  }
  else {
    _local_c = (int *)CONCAT22(unaff_SS,(int *)((int)(int *)param_2 + 5));
    *local_8 = (char)*piVar4;
  }
  local_8 = (undefined1 *)CONCAT22(param_4,puVar6 + 1);
  puVar5 = local_8;
  if (0 < param_5) {
    local_8 = (undefined1 *)CONCAT22(param_4,puVar6 + 2);
    *puVar5 = 0x2e;
    local_10 = *(char *)((int)(int *)param_2 + 3) + -1;
    param_5 = param_5 - local_10;
    for (; puVar5 = local_8, piVar4 = _local_c, local_10 != 0; local_10 = local_10 + -1) {
      uVar3 = (ulong)_local_c >> 0x10;
      _local_c = (int *)CONCAT22((int)uVar3,(int *)((int)local_c + 1));
      local_8 = (undefined1 *)CONCAT22(local_8._2_2_,(undefined1 *)local_8 + 1);
      *puVar5 = (char)*piVar4;
    }
    while (puVar5 = local_8, param_5 = param_5 + -1, -1 < param_5) {
      local_8 = (undefined1 *)CONCAT22(local_8._2_2_,(undefined1 *)local_8 + 1);
      *puVar5 = 0x30;
    }
  }
  puVar6 = (undefined1 *)local_8;
  if (param_6 == 0) {
    *local_8 = 0x65;
  }
  else {
    *local_8 = 0x45;
  }
  local_8 = (undefined1 *)CONCAT22(local_8._2_2_,(undefined1 *)local_8 + 1);
  iStack_e = *param_2 + -1;
  if (iStack_e < 0) {
    iStack_e = -iStack_e;
    *local_8 = 0x2d;
  }
  else {
    *local_8 = 0x2b;
  }
  pcVar1 = puVar6 + 2;
  pcVar2 = pcVar1;
  if (999 < iStack_e) {
    pcVar2 = puVar6 + 3;
    *pcVar1 = (char)(iStack_e / 1000) + '0';
    iStack_e = iStack_e % 1000;
  }
  *pcVar2 = (char)(iStack_e / 100) + '0';
  pcVar2[1] = (char)((iStack_e % 100) / 10) + '0';
  pcVar2[2] = (char)((iStack_e % 100) % 10) + '0';
  pcVar2[3] = '\0';
  return (undefined1 *)CONCAT22(param_4,param_3);
}


