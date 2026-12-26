
/* ==== FUN_100064f0 @ 100064f0 ==== 
 * signature: int __cdecl FUN_100064f0(int param_1, short * param_2, char * param_3, uint * param_4)
 * body: 100064f0-100066f6
 */

int __cdecl FUN_100064f0(int param_1,short *param_2,char *param_3,uint *param_4)

{
  int *piVar1;
  int *piVar2;
  int *piVar3;
  bool bVar4;
  uint uVar5;
  int iVar6;
  int iVar7;
  short *psVar8;
  undefined4 *puVar9;
  undefined4 *puVar10;
  int iStack_44;
  int local_40;
  STGMEDIUM local_34;
  undefined4 local_28 [4];
  uint local_18;
  undefined4 auStack_14 [4];
  uint uStack_4;
  
  local_40 = 0;
  piVar1 = *(int **)(param_1 + 8);
  piVar2 = *(int **)(param_1 + 0xc);
  puVar9 = *(undefined4 **)(param_1 + 0x1c);
  local_34.tymed = 0;
  local_34.u.hBitmap = (HBITMAP)0x0;
  local_34.pUnkForRelease = (IUnknown *)0x0;
  for (; puVar9 != (undefined4 *)0x0; puVar9 = (undefined4 *)*puVar9) {
    if ((*(short *)(puVar9 + 1) == *param_2) && (*(int *)(param_2 + 4) == puVar9[3])) {
      uVar5 = FUN_100063c0(puVar9[6],*(uint *)(param_1 + 0x20));
      bVar4 = true;
      if ((*(uint *)(param_2 + 8) & uVar5) == 0) goto LAB_10006553;
    }
    else {
LAB_10006553:
      bVar4 = false;
    }
    if (bVar4) {
      if ((param_4 == (uint *)0x0) ||
         (iVar6 = FUN_100063d0(piVar1,piVar2,*(uint *)(param_2 + 8),*(uint *)(param_1 + 0x20),
                               param_3,puVar9 + 1,puVar9 + 6,param_4), iVar6 == 0)) {
        local_40 = 0;
        iVar6 = local_40;
      }
      goto LAB_100066d7;
    }
  }
  piVar3 = *(int **)(param_1 + 0x18);
  if (piVar3 == (int *)0x0) {
    local_40 = -0x7ffbff9c;
    iVar6 = local_40;
  }
  else {
    psVar8 = param_2;
    puVar9 = local_28;
    for (iVar6 = 5; iVar6 != 0; iVar6 = iVar6 + -1) {
      *puVar9 = *(undefined4 *)psVar8;
      psVar8 = psVar8 + 2;
      puVar9 = puVar9 + 1;
    }
    local_18 = local_18 | 0x30003;
    if (param_4 == (uint *)0x0) {
      iVar7 = (**(code **)(*piVar3 + 0x14))(piVar3,local_28);
      iVar6 = local_40;
      if (iVar7 != 0) {
        iVar6 = iVar7;
      }
    }
    else {
      iVar6 = (**(code **)(*piVar3 + 0xc))(piVar3,local_28,&local_34);
      if (iVar6 == -0x7ffbff9c) {
        puVar9 = local_28;
        puVar10 = auStack_14;
        for (iVar7 = 5; iVar7 != 0; iVar7 = iVar7 + -1) {
          *puVar10 = *puVar9;
          puVar9 = puVar9 + 1;
          puVar10 = puVar10 + 1;
        }
        iStack_44 = 0;
        do {
          uVar5 = 1 << ((byte)iStack_44 & 0x1f);
          if (((local_18 & uVar5) != 0) &&
             (uStack_4 = uVar5,
             iVar6 = (**(code **)(**(int **)(param_1 + 0x18) + 0xc))
                               (*(int **)(param_1 + 0x18),auStack_14,&local_34), iVar6 == 0))
          goto LAB_1000664b;
          iStack_44 = iStack_44 + 1;
        } while (iStack_44 < 0x20);
      }
      if (iVar6 == 0) {
LAB_1000664b:
        if ((local_34.tymed & *(uint *)(param_2 + 8)) == 0) {
          local_18 = local_34.tymed;
          iVar7 = FUN_100063d0(piVar1,piVar2,*(uint *)(param_2 + 8),*(uint *)(param_1 + 0x20),
                               param_3,local_28,&local_34.tymed,param_4);
          iVar6 = local_40;
          if (iVar7 != 0) {
            iVar6 = iVar7;
          }
        }
        else {
          *param_4 = local_34.tymed;
          *(_union_2260 *)(param_4 + 1) = local_34.u;
          param_4[2] = (uint)local_34.pUnkForRelease;
          local_34.tymed = 0;
          local_34.u.hBitmap = (HBITMAP)0x0;
          local_34.pUnkForRelease = (IUnknown *)0x0;
          iVar6 = local_40;
        }
      }
    }
  }
LAB_100066d7:
  local_40 = iVar6;
  FUN_1000b580(piVar1,piVar2,&local_34);
  return local_40;
}


