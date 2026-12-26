
/* ==== FUN_13c0_186e @ 13c0:186e ==== 
 * signature: uint * __stdcall16far FUN_13c0_186e(undefined2 param_1, undefined4 param_2, undefined4 param_3)
 * body: 13c0:186e-13c0:18c0;13c0:18c2-13c0:1a30;13c0:1a32-13c0:1ac5
 */

uint * __stdcall16far FUN_13c0_186e(undefined2 param_1,undefined4 param_2,undefined4 param_3)

{
  int iVar1;
  bool bVar2;
  undefined2 uVar3;
  uint *puVar4;
  undefined2 uVar5;
  int iVar6;
  undefined2 uVar7;
  uint *puVar8;
  undefined4 uVar9;
  long lVar10;
  long lVar11;
  uint local_a;
  int local_6;
  int local_4;
  
  if (*(char *)0x4648 != '\0') {
    uVar3 = FUN_1070_038e(0);
    puVar8 = FUN_1138_0044(0x82);
    iVar1 = (int)((ulong)puVar8 >> 0x10);
    puVar4 = (uint *)puVar8;
    FUN_1070_038e((char)uVar3);
    if (iVar1 == 0 && puVar4 == (uint *)0x0) {
      local_4 = -0x6c;
    }
    else {
      local_4 = FUN_13c0_115a(param_2,(int)param_3,param_3._2_2_);
      if ((local_4 == 0) && (local_6 = *(int *)((int)param_3 + 0x2a), local_6 != 0)) {
        *(undefined2 *)((int)param_3 + 0x2a) = 0;
        *(byte *)((int)param_3 + 0xd) = *(byte *)((int)param_3 + 0xd) & 0xf7;
      }
    }
    if (local_4 == 0) {
      *(undefined4 *)((int)*(undefined4 *)puVar8 + 2) = param_2;
      **(undefined2 **)puVar8 = 1;
      *(int *)((int)*(undefined4 *)puVar8 + 0x3a) = local_6;
      uVar3 = FUN_13c0_0876();
      *(undefined1 *)((int)*(undefined4 *)puVar8 + 0x52) = (char)uVar3;
      FUN_13c0_026e(0,(undefined4 *)puVar8);
      uVar3 = param_3._2_2_;
      FUN_13c0_0282((int *)((int)param_3 + 0x18),param_3._2_2_,(undefined4 *)((int)param_3 + 0x18),
                    param_3._2_2_,*(undefined4 *)0x7864,(undefined4 *)puVar8);
      FUN_13c0_0544(param_1,(undefined4 *)puVar4,iVar1);
      FUN_13c0_07c0((undefined4 *)puVar4,iVar1);
      uVar5 = FUN_13c0_0946();
      uVar7 = (undefined2)((ulong)*(undefined4 *)puVar8 >> 0x10);
      iVar6 = (int)*(undefined4 *)puVar8;
      *(undefined2 *)(iVar6 + 0x22) = uVar5;
      *(undefined2 *)(iVar6 + 0x24) = uVar3;
      bVar2 = FUN_1050_1830(0xb,*(ulong *)((int)param_3 + 0x20));
      if (bVar2) {
        *(undefined1 *)((int)*(undefined4 *)puVar8 + 0xb) = 1;
        uVar9 = FUN_13c0_0992();
        uVar3 = (undefined2)((ulong)*(undefined4 *)puVar8 >> 0x10);
        iVar6 = (int)*(undefined4 *)puVar8;
        *(undefined2 *)(iVar6 + 0xe) = (int)uVar9;
        *(undefined2 *)(iVar6 + 0x10) = (int)((ulong)uVar9 >> 0x10);
        uVar9 = FUN_13a8_0000(2,'\r',(uint)*(undefined4 *)((int)param_3 + 0x20),
                              (uint)((ulong)*(undefined4 *)((int)param_3 + 0x20) >> 0x10));
        if ((int)((ulong)uVar9 >> 0x10) == 0) {
          if ((int)uVar9 == 1) {
            *(undefined4 *)((int)*(undefined4 *)puVar8 + 0xe) = 0xffffffff;
          }
          else if ((int)uVar9 == 2) {
            local_a = (uint)*(byte *)((int)param_3 + 0x23);
            if (local_a == 0) {
              local_a = 10;
            }
            *(long *)((int)*(undefined4 *)puVar8 + 0xe) = (ulong)local_a * 1000;
          }
        }
      }
      bVar2 = FUN_1050_1830(5,*(ulong *)((int)param_3 + 0x20));
      if (!bVar2) {
        FUN_13c0_0f18('\0',(undefined4 *)puVar4,iVar1);
      }
      lVar11 = 4;
      lVar10 = FUN_13c0_0ad4();
      *(undefined2 *)((int)*(undefined4 *)puVar8 + 0x4c) = (int)(lVar10 / lVar11);
      uVar3 = DAT_1628_1c88;
      *(undefined1 *)0x4670 = 0;
      *(undefined2 *)0x4656 = 0;
      return puVar4;
    }
    if (iVar1 != 0 || puVar4 != (uint *)0x0) {
      FUN_1130_0c8e((long *)puVar4,iVar1);
    }
    if (local_6 != 0) {
      FUN_13c0_00a4(local_6);
    }
    if ((*(byte *)((int)param_3 + 0xc) & 0x40) == 0) {
      *(undefined1 *)0x4670 = 1;
    }
    *(int *)0x4656 = local_4;
  }
  return (uint *)0x0;
}


