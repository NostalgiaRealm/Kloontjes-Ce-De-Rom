
/* ==== FUN_100027f0 @ 100027f0 ==== 
 * signature: undefined4 __fastcall FUN_100027f0(undefined4 * param_1)
 * body: 100027f0-100029de
 */

undefined4 __fastcall FUN_100027f0(undefined4 *param_1)

{
  uint uVar1;
  undefined1 uVar2;
  int *piVar3;
  int iVar4;
  undefined4 uVar5;
  undefined1 *puVar6;
  uint uVar7;
  int iVar8;
  uint unaff_EBX;
  undefined1 *puVar9;
  undefined4 unaff_EBP;
  int iVar10;
  int unaff_ESI;
  int iVar11;
  ushort uStack_34;
  ushort uStack_32;
  undefined4 uStack_24;
  
  uStack_32 = (ushort)((uint)unaff_EBP >> 0x10);
  FUN_10008c30(param_1[2]);
  FUN_10007cb0(param_1[2],0x101);
  FUN_10007cb0(param_1[2],0x100);
  FUN_10007cb0(param_1[2],0x116);
  iVar4 = FUN_10007cb0(param_1[2],0x115);
  if (iVar4 != 1) {
    uStack_24 = CONCAT22(1,(undefined2)uStack_24);
  }
  piVar3 = (int *)*param_1;
  uVar5 = FUN_10008bd0(param_1[2]);
  iVar4 = (**(code **)(*piVar3 + 0xc))(piVar3,uVar5);
  if (iVar4 == 0) {
    return 0x80040002;
  }
  puVar6 = (undefined1 *)(**(code **)(*(int *)*param_1 + 0x20))((int *)*param_1,iVar4);
  if ((puVar6 != (undefined1 *)0x0) && (uVar1 = 0, unaff_EBX != 0)) {
    do {
      uStack_34 = 0;
      if (uStack_32 != 0) {
        do {
          iVar11 = unaff_ESI;
          if (unaff_EBX < unaff_ESI + uVar1) {
            iVar11 = unaff_EBX - uVar1;
          }
          uVar7 = FUN_10008a90((undefined4 *)param_1[2],uVar1,uStack_34);
          iVar8 = FUN_100080e0((undefined4 *)param_1[2],uVar7,puVar6,iVar11 * iVar4);
          puVar9 = puVar6;
          if (iVar8 < 0) {
            return 0x800412c3;
          }
          while (iVar11 != 0) {
            iVar11 = iVar11 + -1;
            iVar8 = 0;
            if (0 < iVar4) {
              do {
                uVar2 = *puVar9;
                iVar10 = (uint)uStack_32 * iVar8;
                puVar9 = puVar9 + 1;
                iVar8 = iVar8 + 1;
                *(undefined1 *)(iVar10 + param_1[0x206] * uVar1 + param_1[3] + (uint)uStack_34) =
                     uVar2;
              } while (iVar8 < iVar4);
            }
          }
          uStack_34 = uStack_34 + 1;
        } while (uStack_34 < uStack_32);
      }
      uVar1 = uVar1 + unaff_ESI;
    } while (uVar1 < unaff_EBX);
  }
  if (uStack_24 != 0) {
    (**(code **)(*(int *)*param_1 + 0x14))((int *)*param_1,uStack_24);
  }
  return 0;
}


