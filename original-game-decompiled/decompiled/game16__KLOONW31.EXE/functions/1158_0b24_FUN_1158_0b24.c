
/* ==== FUN_1158_0b24 @ 1158:0b24 ==== 
 * signature: uint * __stdcall16far FUN_1158_0b24(undefined2 param_1, undefined4 * param_2, undefined2 param_3, undefined4 * param_4, undefined2 param_5)
 * body: 1158:0b24-1158:0ca7
 */

uint * __stdcall16far
FUN_1158_0b24(undefined2 param_1,undefined4 *param_2,undefined2 param_3,undefined4 *param_4,
             undefined2 param_5)

{
  undefined4 *puVar1;
  uint uVar2;
  int iVar3;
  undefined2 uVar4;
  int unaff_SS;
  uint *puVar5;
  int local_e;
  int local_c;
  int local_8;
  uint *local_6;
  
  local_6 = FUN_1130_05c4(0x62);
  iVar3 = (int)((ulong)local_6 >> 0x10);
  if (iVar3 != 0 || (uint *)local_6 != (uint *)0x0) {
    puVar1 = (undefined4 *)*local_6;
    uVar2 = ((uint *)local_6)[1];
    *puVar1 = *param_4;
    puVar1[1] = param_4[1];
    uVar4 = (undefined2)((ulong)*(undefined4 *)local_6 >> 0x10);
    iVar3 = (int)*(undefined4 *)local_6;
    *(undefined4 *)(iVar3 + 8) = *param_2;
    *(undefined4 *)(iVar3 + 0xc) = param_2[1];
    *(undefined2 *)((int)*(undefined4 *)local_6 + 0x4a) = *(undefined2 *)((int)DAT_1628_2b18 + 0x44)
    ;
    *(undefined1 *)((int)*(undefined4 *)local_6 + 0x4c) = *(undefined1 *)((int)DAT_1628_2b18 + 0x46)
    ;
    *(undefined2 *)((int)*(undefined4 *)local_6 + 0x4e) = *(undefined2 *)((int)DAT_1628_2b18 + 0x48)
    ;
    *(undefined2 *)((int)*(undefined4 *)local_6 + 0x50) = *(undefined2 *)((int)DAT_1628_2b18 + 0x4a)
    ;
    FUN_1098_0630(&local_e,unaff_SS);
    *(int *)((int)*(undefined4 *)local_6 + 0x1a) = local_8 + local_e;
    *(int *)((int)*(undefined4 *)local_6 + 0x18) = local_c + local_8 + local_e + 1;
    *(undefined2 *)((int)*(undefined4 *)local_6 + 0x3a) = 0;
    *(undefined2 *)((int)*(undefined4 *)local_6 + 0x20) = 0;
    *(undefined2 *)((int)*(undefined4 *)local_6 + 0x22) = 0;
    puVar5 = FUN_1130_05c4(0);
    uVar4 = (undefined2)((ulong)*(undefined4 *)local_6 >> 0x10);
    iVar3 = (int)*(undefined4 *)local_6;
    *(undefined2 *)(iVar3 + 0x3e) = (uint *)puVar5;
    *(undefined2 *)(iVar3 + 0x40) = (int)((ulong)puVar5 >> 0x10);
    *(undefined2 *)((int)*(undefined4 *)local_6 + 0x3c) = 0;
    uVar4 = (undefined2)((ulong)*(undefined4 *)local_6 >> 0x10);
    iVar3 = (int)*(undefined4 *)local_6;
    *(undefined2 *)(iVar3 + 0x2a) = 0x1b7c;
    *(undefined2 *)(iVar3 + 0x2c) = 0x1378;
    uVar4 = (undefined2)((ulong)*(undefined4 *)local_6 >> 0x10);
    iVar3 = (int)*(undefined4 *)local_6;
    *(undefined2 *)(iVar3 + 0x26) = 0x6bc;
    *(undefined2 *)(iVar3 + 0x28) = 0x1150;
    *(undefined4 *)((int)*(undefined4 *)local_6 + 0x34) = 0;
    *(undefined2 *)((int)*(undefined4 *)local_6 + 0x38) = 0;
    *(undefined2 *)((int)*(undefined4 *)local_6 + 0x24) = 0;
    *(undefined4 *)((int)*(undefined4 *)local_6 + 0x52) = DAT_1628_2b18;
    uVar4 = (undefined2)((ulong)*(undefined4 *)local_6 >> 0x10);
    iVar3 = (int)*(undefined4 *)local_6;
    *(undefined2 *)(iVar3 + 0x42) = param_1;
    *(undefined2 *)(iVar3 + 0x44) = 0;
  }
  return local_6;
}


