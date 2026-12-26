
/* ==== FUN_15d0_c6a0 @ 15d0:c6a0 ==== 
 * signature: undefined __stdcall16far FUN_15d0_c6a0(undefined4 * param_1, undefined2 param_2, undefined2 param_3, undefined4 param_4)
 * body: 15d0:c6a0-15d0:c7d5
 */

void __stdcall16far
FUN_15d0_c6a0(undefined4 *param_1,undefined2 param_2,undefined2 param_3,undefined4 param_4)

{
  undefined4 *puVar1;
  undefined2 uVar2;
  int iVar3;
  undefined2 uVar4;
  undefined2 unaff_SS;
  undefined4 local_a;
  undefined4 local_6;
  
  uVar4 = (undefined2)((ulong)param_4 >> 0x10);
  iVar3 = (int)param_4;
  *(undefined2 *)(iVar3 + 0x36) = param_3;
  *(undefined1 *)(iVar3 + 0x46) = 0;
  *(undefined2 *)(iVar3 + 0x1c) = 0;
  puVar1 = FUN_1010_0024(&local_a,0);
  local_6 = *puVar1;
  *(undefined4 *)(iVar3 + 0x2a) = local_6;
  FUN_1368_0856(0x12,0x12,(undefined2 *)(iVar3 + 0x32),uVar4);
  *(undefined1 *)(iVar3 + 0x47) = 1;
  *(undefined4 *)(iVar3 + 0xc) = *param_1;
  *(undefined4 *)(iVar3 + 0x10) = param_1[1];
  *(undefined4 *)(iVar3 + 0x1e) = *(undefined4 *)(iVar3 + 0xc);
  *(undefined4 *)(iVar3 + 0x22) = *(undefined4 *)(iVar3 + 0x10);
  if (*(int *)(iVar3 + 0x36) == 0x1a) {
    FUN_1068_0158(0x12,0x12,(int *)CONCAT22(uVar4,(int *)(iVar3 + 0x1e)));
  }
  FUN_1368_0856(*(int *)(iVar3 + 0x22) - *(int *)(iVar3 + 0x1e),
                *(int *)(iVar3 + 0x24) - *(int *)(iVar3 + 0x20),(undefined2 *)(iVar3 + 0x26),uVar4);
  *(undefined2 *)(iVar3 + 0x2e) = 1;
  *(undefined2 *)(iVar3 + 0x6a) = 0xc;
  if (DAT_1628_0634 == 0) {
    *(undefined2 *)(iVar3 + 0x6c) = 0x15;
  }
  else {
    uVar2 = FUN_15e8_3e5a();
    *(undefined2 *)(iVar3 + 0x6c) = uVar2;
  }
  *(undefined2 *)(iVar3 + 0x6e) = *(undefined2 *)(iVar3 + 0x6a);
  *(undefined4 *)(iVar3 + 0x38) = 0x10001;
  *(undefined2 *)(iVar3 + 0x38) = 1;
  if ((*(int *)(iVar3 + 0x3a) != 2) && (*(int *)(iVar3 + 0x3a) != 3)) {
    *(undefined2 *)(iVar3 + 0x3a) = 1;
  }
  *(undefined1 *)(iVar3 + 0x1b6) = 0;
  *(undefined1 *)(iVar3 + 0xb0) = 0;
  return;
}


