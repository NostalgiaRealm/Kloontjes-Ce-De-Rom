
/* ==== FUN_1178_0090 @ 1178:0090 ==== 
 * signature: int __stdcall16far FUN_1178_0090(undefined2 * param_1, undefined2 * param_2, undefined2 * param_3, undefined1 param_4, int param_5, int param_6, int param_7, int param_8)
 * body: 1178:0090-1178:0331
 */

int __stdcall16far
FUN_1178_0090(undefined2 *param_1,undefined2 *param_2,undefined2 *param_3,undefined1 param_4,
             int param_5,int param_6,int param_7,int param_8)

{
  undefined2 *puVar1;
  uint uVar2;
  uint *puVar3;
  uint uVar4;
  uint uVar5;
  int iVar6;
  undefined2 uVar7;
  ulong uVar8;
  long lVar9;
  int iVar10;
  int iVar11;
  undefined4 local_24;
  undefined4 local_1a;
  uint local_16;
  int local_14;
  undefined4 local_10;
  int local_c;
  
  local_c = 0;
  uVar4 = param_7 - param_5;
  uVar5 = param_8 - param_6;
  uVar8 = FUN_1018_00d4(1,uVar5);
  lVar9 = FUN_1008_01d2((uint)uVar8,0,uVar4,(int)uVar4 >> 0xf);
  iVar11 = 0x1008;
  uVar7 = 0x1130;
  iVar10 = 0x107;
  local_10 = FUN_1130_05c4(lVar9 + 0x30);
  local_14 = (int)((ulong)lVar9 >> 0x10);
  local_16 = (uint)lVar9;
  iVar6 = (int)((ulong)local_10 >> 0x10);
  puVar3 = (uint *)local_10;
  if ((puVar3 != (uint *)0x0) || (iVar6 != 0)) {
    puVar1 = (undefined2 *)*local_10;
    uVar2 = puVar3[1];
    local_24 = (undefined2 *)CONCAT22(uVar2,puVar1);
    *local_24 = 0x28;
    puVar1[1] = 0;
    puVar1[2] = uVar5;
    puVar1[3] = (int)uVar5 >> 0xf;
    puVar1[4] = uVar4;
    puVar1[5] = (int)uVar4 >> 0xf;
    puVar1[6] = 1;
    puVar1[7] = 1;
    puVar1[8] = 0;
    puVar1[9] = 0;
    puVar1[10] = local_16;
    puVar1[0xb] = local_14;
    puVar1[0xc] = 0xaf0;
    puVar1[0xd] = 0;
    puVar1[0xe] = 0xaf0;
    puVar1[0xf] = 0;
    puVar1[0x10] = 2;
    puVar1[0x11] = 0;
    puVar1[0x12] = 0;
    puVar1[0x13] = 0;
    local_1a = (undefined2 *)CONCAT22(uVar2,puVar1 + 0x14);
    *(undefined1 *)(puVar1 + 0x15) = 0;
    *(undefined1 *)((int)puVar1 + 0x29) = 0;
    *(undefined1 *)local_1a = 0;
    *(undefined1 *)(puVar1 + 0x17) = 0xff;
    *(undefined1 *)((int)puVar1 + 0x2d) = 0xff;
    *(undefined1 *)(puVar1 + 0x16) = 0xff;
    iVar11 = 0;
    iVar10 = 0;
    uVar7 = 0x1778;
    local_c = CREATEDC(0x1130,puVar1,uVar2,0,0,0,0,*(undefined2 *)0xf034);
    if (local_c != 0) {
      FUN_1178_0000(local_16,local_14,param_4,puVar1 + 0x18,uVar2);
      SETTEXTALIGN(0x1778,0x18);
      FUN_10a0_0000(param_5,param_6);
      iVar11 = local_c;
      SETTEXTCOLOR((undefined2 *)&DAT_1628_10a0,0xffff,0xff);
      uVar7 = 0x1778;
      iVar10 = local_c;
      SETBKCOLOR(0x1778,0,0);
    }
  }
  if (((puVar3 == (uint *)0x0) && (iVar6 == 0)) || (local_c == 0)) {
    if ((puVar3 != (uint *)0x0) || (iVar6 != 0)) {
      uVar7 = 0x1130;
      FUN_1130_0c8e((long *)puVar3,iVar6);
      local_10 = (uint *)0x0;
    }
    if (local_c != 0) {
      DELETEDC(uVar7,local_c,iVar10,iVar11);
    }
    local_c = 0;
  }
  *param_3 = (uint *)local_10;
  ((undefined2 *)param_3)[1] = local_10._2_2_;
  *param_2 = 0;
  *param_1 = 0;
  return local_c;
}


