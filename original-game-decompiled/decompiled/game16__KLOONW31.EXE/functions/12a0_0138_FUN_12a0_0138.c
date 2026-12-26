
/* ==== FUN_12a0_0138 @ 12a0:0138 ==== 
 * signature: undefined __cdecl16far FUN_12a0_0138(void)
 * body: 12a0:0138-12a0:035a
 */

void __cdecl16far FUN_12a0_0138(void)

{
  undefined4 *puVar1;
  undefined2 uVar2;
  int iVar3;
  undefined4 *puVar4;
  uint *puVar5;
  undefined4 local_6;
  
  uVar2 = DAT_1628_1bfc;
  puVar4 = (undefined4 *)0xf038;
  for (iVar3 = 0x14; iVar3 != 0; iVar3 = iVar3 + -1) {
    puVar1 = puVar4;
    puVar4 = puVar4 + 1;
    *puVar1 = 0;
  }
  puVar5 = FUN_1138_0044(0x44);
  uVar2 = DAT_1628_1bfe;
  iVar3 = (int)((ulong)puVar5 >> 0x10);
  local_6 = (undefined4 *)CONCAT22(DAT_1628_1bfe,(undefined4 *)0xf088);
  *(undefined2 *)0xf088 = (uint *)puVar5;
  *(int *)0xf08a = iVar3;
  if (iVar3 != 0 || *(int *)0xf088 != 0) {
    *(undefined2 *)((int)*(undefined4 *)*local_6 + 0x40) = 0xffff;
    *(undefined2 *)((int)*(undefined4 *)*local_6 + 0x42) = 0xff;
  }
  uVar2 = LOADCURSOR(0x1138,0x7f00,0);
  *(undefined2 *)0xf038 = uVar2;
  FUN_1088_050a(0x44,(undefined2 *)DAT_1628_2a1c,(uint)((ulong)DAT_1628_2a1c >> 0x10),
                (undefined2 *)*(undefined2 **)*local_6,
                (uint)((ulong)*(undefined2 **)*local_6 >> 0x10));
  puVar5 = FUN_1138_0044(0x44);
  uVar2 = DAT_1628_1bfe;
  iVar3 = (int)((ulong)puVar5 >> 0x10);
  *(undefined2 *)0xf08c = (uint *)puVar5;
  *(int *)0xf08e = iVar3;
  if (iVar3 != 0 || *(int *)0xf08c != 0) {
    *(undefined2 *)((int)*(undefined4 *)*(undefined4 *)0xf08c + 0x40) = 0xffff;
    *(undefined2 *)((int)*(undefined4 *)*(undefined4 *)0xf08c + 0x42) = 0x1ff;
  }
  uVar2 = LOADCURSOR(0x1138,0x7f01,0);
  *(undefined2 *)0xf03a = uVar2;
  puVar5 = FUN_1138_0044(0x44);
  uVar2 = DAT_1628_1bfe;
  iVar3 = (int)((ulong)puVar5 >> 0x10);
  *(undefined2 *)0xf090 = (uint *)puVar5;
  *(int *)0xf092 = iVar3;
  if (iVar3 != 0 || *(int *)0xf090 != 0) {
    *(undefined2 *)((int)*(undefined4 *)*(undefined4 *)0xf090 + 0x40) = 0xffff;
    *(undefined2 *)((int)*(undefined4 *)*(undefined4 *)0xf090 + 0x42) = 0x2ff;
  }
  uVar2 = LOADCURSOR(0x1138,0x7f03,0);
  *(undefined2 *)0xf03c = uVar2;
  puVar5 = FUN_1138_0044(0x44);
  uVar2 = DAT_1628_1bfe;
  iVar3 = (int)((ulong)puVar5 >> 0x10);
  *(undefined2 *)0xf094 = (uint *)puVar5;
  *(int *)0xf096 = iVar3;
  if (iVar3 != 0 || *(int *)0xf094 != 0) {
    *(undefined2 *)((int)*(undefined4 *)*(undefined4 *)0xf094 + 0x40) = 0xffff;
    *(undefined2 *)((int)*(undefined4 *)*(undefined4 *)0xf094 + 0x42) = 0x3ff;
  }
  uVar2 = LOADCURSOR(0x1138,0x1f80,(uint *)&UINT_1628_1620);
  *(undefined2 *)0xf03e = uVar2;
  puVar5 = FUN_1138_0044(0x44);
  uVar2 = DAT_1628_1bfe;
  iVar3 = (int)((ulong)puVar5 >> 0x10);
  *(undefined2 *)0xf098 = (uint *)puVar5;
  *(int *)0xf09a = iVar3;
  if (iVar3 != 0 || *(int *)0xf098 != 0) {
    *(undefined2 *)((int)*(undefined4 *)*(undefined4 *)0xf098 + 0x40) = 0xffff;
    *(undefined2 *)((int)*(undefined4 *)*(undefined4 *)0xf098 + 0x42) = 0x4ff;
  }
  uVar2 = LOADCURSOR(0x1138,0x7f02,0);
  *(undefined2 *)0xf040 = uVar2;
  puVar5 = FUN_1138_0044(0x44);
  uVar2 = DAT_1628_1bfe;
  iVar3 = (int)((ulong)puVar5 >> 0x10);
  *(undefined2 *)0xf09c = (uint *)puVar5;
  *(int *)0xf09e = iVar3;
  if (iVar3 != 0 || *(int *)0xf09c != 0) {
    *(undefined2 *)((int)*(undefined4 *)*(undefined4 *)0xf09c + 0x40) = 0xffff;
    *(undefined2 *)((int)*(undefined4 *)*(undefined4 *)0xf09c + 0x42) = 0x5ff;
  }
  uVar2 = LOADCURSOR(0x1138,0x1f8b,(uint *)&UINT_1628_1620);
  *(undefined2 *)0xf042 = uVar2;
  return;
}


