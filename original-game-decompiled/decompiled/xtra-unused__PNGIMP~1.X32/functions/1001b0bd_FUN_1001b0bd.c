
/* ==== FUN_1001b0bd @ 1001b0bd ==== 
 * signature: undefined __cdecl FUN_1001b0bd(int param_1, int * param_2)
 * body: 1001b0bd-1001b42a
 */

void __cdecl FUN_1001b0bd(int param_1,int *param_2)

{
  byte bVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  byte bVar5;
  int local_20;
  int local_c;
  int local_8;
  
  iVar2 = *param_2;
  iVar3 = *(int *)param_2[2];
  local_c = *(int *)(param_2[2] + 0xc);
  local_8 = -1;
  *(undefined4 *)(param_1 + 0x1444) = 0;
  *(undefined4 *)(param_1 + 0x1448) = 0x23d;
  for (local_20 = 0; local_20 < local_c; local_20 = local_20 + 1) {
    if (*(short *)(iVar2 + local_20 * 4) == 0) {
      *(undefined2 *)(iVar2 + 2 + local_20 * 4) = 0;
    }
    else {
      *(int *)(param_1 + 0x1444) = *(int *)(param_1 + 0x1444) + 1;
      local_8 = local_20;
      *(int *)(param_1 + 0xb50 + *(int *)(param_1 + 0x1444) * 4) = local_20;
      *(undefined1 *)(local_20 + 0x144c + param_1) = 0;
    }
  }
  while (*(int *)(param_1 + 0x1444) < 2) {
    *(int *)(param_1 + 0x1444) = *(int *)(param_1 + 0x1444) + 1;
    if (local_8 < 2) {
      local_8 = local_8 + 1;
      *(int *)(param_1 + 0xb50 + *(int *)(param_1 + 0x1444) * 4) = local_8;
    }
    else {
      *(undefined4 *)(param_1 + 0xb50 + *(int *)(param_1 + 0x1444) * 4) = 0;
    }
    iVar4 = *(int *)(param_1 + 0xb50 + *(int *)(param_1 + 0x1444) * 4);
    *(undefined2 *)(iVar2 + iVar4 * 4) = 1;
    *(undefined1 *)(iVar4 + 0x144c + param_1) = 0;
    *(int *)(param_1 + 0x169c) = *(int *)(param_1 + 0x169c) + -1;
    if (iVar3 != 0) {
      *(int *)(param_1 + 0x16a0) =
           *(int *)(param_1 + 0x16a0) - (uint)*(ushort *)(iVar3 + 2 + iVar4 * 4);
    }
  }
  param_2[1] = local_8;
  for (local_20 = *(int *)(param_1 + 0x1444) / 2; 0 < local_20; local_20 = local_20 + -1) {
    FUN_1001ab0e(param_1,iVar2,local_20);
  }
  do {
    iVar3 = *(int *)(param_1 + 0xb54);
    *(undefined4 *)(param_1 + 0xb54) =
         *(undefined4 *)(param_1 + 0xb50 + *(int *)(param_1 + 0x1444) * 4);
    *(int *)(param_1 + 0x1444) = *(int *)(param_1 + 0x1444) + -1;
    FUN_1001ab0e(param_1,iVar2,1);
    iVar4 = *(int *)(param_1 + 0xb54);
    *(int *)(param_1 + 0x1448) = *(int *)(param_1 + 0x1448) + -1;
    *(int *)(param_1 + 0xb50 + *(int *)(param_1 + 0x1448) * 4) = iVar3;
    *(int *)(param_1 + 0x1448) = *(int *)(param_1 + 0x1448) + -1;
    *(int *)(param_1 + 0xb50 + *(int *)(param_1 + 0x1448) * 4) = iVar4;
    *(short *)(iVar2 + local_c * 4) = *(short *)(iVar2 + iVar4 * 4) + *(short *)(iVar2 + iVar3 * 4);
    bVar5 = *(byte *)(iVar4 + 0x144c + param_1);
    bVar1 = *(byte *)(iVar3 + 0x144c + param_1);
    if (bVar5 <= bVar1) {
      bVar5 = bVar1;
    }
    *(byte *)(local_c + 0x144c + param_1) = bVar5 + 1;
    *(short *)(iVar2 + 2 + iVar4 * 4) = (short)local_c;
    *(undefined2 *)(iVar2 + 2 + iVar3 * 4) = *(undefined2 *)(iVar2 + 2 + iVar4 * 4);
    *(int *)(param_1 + 0xb54) = local_c;
    local_c = local_c + 1;
    FUN_1001ab0e(param_1,iVar2,1);
  } while (1 < *(int *)(param_1 + 0x1444));
  *(int *)(param_1 + 0x1448) = *(int *)(param_1 + 0x1448) + -1;
  *(undefined4 *)(param_1 + 0xb50 + *(int *)(param_1 + 0x1448) * 4) =
       *(undefined4 *)(param_1 + 0xb54);
  FUN_1001ace9(param_1,param_2);
  FUN_1001afe9(iVar2,local_8,param_1 + 0xb30);
  return;
}


