
/* ==== FUN_1178_0702 @ 1178:0702 ==== 
 * signature: undefined __stdcall16far FUN_1178_0702(ulong * param_1, undefined4 param_2, ulong * param_3, ulong * param_4, long param_5, long * param_6, int param_7)
 * body: 1178:0702-1178:0816;1178:0818-1178:0a11
 */

void __stdcall16far
FUN_1178_0702(ulong *param_1,undefined4 param_2,ulong *param_3,ulong *param_4,long param_5,
             long *param_6,int param_7)

{
  int *piVar1;
  byte *pbVar2;
  byte bVar3;
  byte bVar4;
  uint uVar5;
  undefined2 *puVar6;
  long *plVar7;
  uint uVar8;
  uint extraout_DX;
  int iVar9;
  undefined2 uVar10;
  undefined4 local_12;
  undefined4 local_e;
  int *local_a;
  
  local_a = (int *)0x0;
  local_e = (long *)0x0;
  local_12 = 0;
  if (param_4 == (ulong *)0x0) goto LAB_1178_09d7;
  if ((param_7 == 0 && param_6 == (long *)0x0) || (*param_6 == 0)) {
    if (param_5 == 0) goto LAB_1178_09d7;
code_r0x11780834:
    FUN_1178_06be(param_5);
    uVar8 = extraout_DX;
  }
  else {
    if (*(int *)*param_6 != 1) {
      param_5 = CONCAT22((int)((ulong)*param_6 >> 0x10),(int)*param_6 + 0x14);
      goto code_r0x11780834;
    }
    uVar10 = (undefined2)((ulong)*param_6 >> 0x10);
    iVar9 = (int)*param_6;
    plVar7 = (long *)*(uint *)(iVar9 + 2);
    uVar5 = *(uint *)(iVar9 + 4);
    uVar8 = uVar5 | (uint)plVar7;
    if ((uVar8 == 0) || (*plVar7 == 0)) goto LAB_1178_09d7;
    *(undefined4 *)0xfb2e = *(undefined4 *)*plVar7;
    *(uint *)0xfb32 = *(uint *)((int)*plVar7 + 4) & 0x3fff;
    *(undefined2 *)0xfb34 = *(undefined2 *)((int)*plVar7 + 0x1e);
    *(undefined2 *)0xfb36 = *(undefined2 *)((int)*plVar7 + 0x20);
    *(undefined2 *)0xfb38 = *(undefined2 *)((int)*plVar7 + 0x22);
    *(undefined2 *)0xfb3a = *(undefined2 *)((int)*plVar7 + 0x24);
    *(undefined4 *)0xfb3c = *(undefined4 *)((int)*plVar7 + 0x2a);
    uVar10 = (undefined2)((ulong)*plVar7 >> 0x10);
    iVar9 = (int)*plVar7;
    *(int *)0xfb40 = *(int *)(iVar9 + 0xc) - *(int *)(iVar9 + 8);
    uVar10 = (undefined2)((ulong)*plVar7 >> 0x10);
    iVar9 = (int)*plVar7;
    *(int *)0xfb42 = *(int *)(iVar9 + 10) - *(int *)(iVar9 + 6);
  }
  plVar7 = (long *)FUN_1138_03ec();
  local_e = (long *)CONCAT22(uVar8,plVar7);
  local_12 = *(undefined4 *)((int)*plVar7 + 0x2a);
  if (local_e != (long *)0x0) {
    local_a = FUN_1138_03fc(1);
    if (local_a != (int *)0x0) {
      puVar6 = (undefined2 *)*local_e;
      *puVar6 = (int *)local_a;
      ((undefined2 *)puVar6)[1] = (int)((ulong)local_a >> 0x10);
      uVar10 = (undefined2)((ulong)*local_e >> 0x10);
      iVar9 = (int)*local_e;
      *(ulong *)(iVar9 + 6) = *param_3;
      *(ulong *)(iVar9 + 10) = ((ulong *)param_3)[1];
      uVar10 = (undefined2)((ulong)*local_e >> 0x10);
      iVar9 = (int)*local_e;
      *(int *)(iVar9 + 8) = (*(int *)(iVar9 + 8) / *(int *)0xfb40) * *(int *)0xfb40;
      uVar10 = (undefined2)((ulong)*local_e >> 0x10);
      iVar9 = (int)*local_e;
      *(int *)(iVar9 + 6) = (*(int *)(iVar9 + 6) / *(int *)0xfb42) * *(int *)0xfb42;
      uVar10 = (undefined2)((ulong)DAT_1628_0f7e >> 0x10);
      bVar3 = *(byte *)((int)DAT_1628_0f7e + 0x12);
      bVar4 = *(byte *)((int)DAT_1628_0f7e + 0x14);
      if ((bVar3 & 7) != 0) {
        piVar1 = (int *)((int)*local_e + 8);
        *piVar1 = *piVar1 + ((bVar3 & 7) - 8);
      }
      if ((bVar4 & 7) != 0) {
        piVar1 = (int *)((int)*local_e + 6);
        *piVar1 = *piVar1 + ((bVar4 & 7) - 8);
      }
      uVar8 = FUN_1010_04a8((uint *)CONCAT22((int)((ulong)*local_e >> 0x10),
                                             (uint *)((int)*local_e + 6)));
      if ((char)uVar8 == '\0') {
        *(undefined2 *)((int)*local_e + 0x1e) = *(undefined2 *)0xfb34;
        *(undefined2 *)((int)*local_e + 0x20) = *(undefined2 *)0xfb36;
        *(undefined2 *)((int)*local_e + 0x22) = *(undefined2 *)0xfb38;
        *(undefined2 *)((int)*local_e + 0x24) = *(undefined2 *)0xfb3a;
        uVar10 = (undefined2)((ulong)*local_e >> 0x10);
        iVar9 = (int)*local_e;
        FUN_1080_0ca6((uint *)CONCAT22(uVar10,(uint *)(iVar9 + 4)),
                      *(int *)(iVar9 + 0xc) - *(int *)(iVar9 + 8),*(int *)(iVar9 + 0x20));
        pbVar2 = (byte *)((int)*local_e + 5);
        *pbVar2 = *pbVar2 | 0x80;
        *(undefined4 *)((int)*local_e + 0x2a) = *(undefined4 *)0xfb3c;
        DAT_1628_0f62 = 1;
        FUN_1128_094e(param_1,(int)param_2,(uint)((ulong)param_2 >> 0x10),param_3,param_3,param_4,
                      (long *)*local_e);
      }
    }
  }
LAB_1178_09d7:
  if (local_a != (int *)0x0) {
    FUN_1138_005a((int)(int *)local_a,(int)((ulong)local_a >> 0x10));
  }
  if (local_e != (long *)0x0) {
    *(undefined4 *)((int)*local_e + 0x2a) = local_12;
    FUN_1080_090a(local_e);
  }
  DAT_1628_0f62 = 0;
  return;
}


