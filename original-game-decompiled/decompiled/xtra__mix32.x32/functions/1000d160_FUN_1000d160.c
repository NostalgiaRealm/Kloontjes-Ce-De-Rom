
/* ==== FUN_1000d160 @ 1000d160 ==== 
 * signature: DWORD __stdcall FUN_1000d160(int param_1, undefined4 param_2, uint param_3, int param_4, short * param_5)
 * body: 1000d160-1000d48b
 */

DWORD FUN_1000d160(int param_1,undefined4 param_2,uint param_3,int param_4,short *param_5)

{
  int *piVar1;
  bool bVar2;
  int iVar3;
  char *pcVar4;
  DWORD DVar5;
  undefined4 uVar6;
  short *psVar7;
  int *unaff_EBX;
  DWORD *pDVar8;
  DWORD *pDVar9;
  int *unaff_EDI;
  DWORD *pDVar10;
  int *in_stack_00000024;
  int *in_stack_00000028;
  int *piVar11;
  int *local_30;
  DWORD local_2c;
  undefined4 local_28;
  int *local_24;
  STGMEDIUM local_20;
  DWORD aDStack_14 [4];
  uint uStack_4;
  
  local_2c = 0;
  local_24 = *(int **)(*(int *)(param_1 + 4) + 8);
  local_28 = *(undefined4 *)(*(int *)(param_1 + 4) + 0xc);
  local_30 = (int *)0x0;
  local_20.tymed = 0;
  local_20.u.hBitmap = (HBITMAP)0x0;
  local_20.pUnkForRelease = (IUnknown *)0x0;
  iVar3 = FUN_100087c0(in_stack_00000028,&DAT_1001b438);
  if (iVar3 == 0) {
    local_2c = 0x80040001;
    DVar5 = local_2c;
  }
  else {
    pcVar4 = (char *)(*(int *)(param_1 + 4) + 0x134);
    if (*pcVar4 == '\0') {
      *pcVar4 = '\x01';
      if ((param_3 & 2) == 0) {
        if (in_stack_00000024 == (int *)0x0) {
          local_2c = 0x80040001;
          DVar5 = local_2c;
        }
        else {
          *(int **)(*(int *)(param_1 + 4) + 0x130) = in_stack_00000024;
          (**(code **)(*in_stack_00000024 + 4))(in_stack_00000024);
          *(char *)(*(int *)(param_1 + 4) + 0x136) = (char)((param_3 & 4) >> 2);
          DVar5 = FUN_1000c290(local_24);
          if ((DVar5 == 0) &&
             (piVar11 = *(int **)(*(int *)(param_1 + 4) + 300),
             DVar5 = (**(code **)(*piVar11 + 0x20))(piVar11,1,&local_30), DVar5 == 0)) {
            if (0 < param_4) {
              bVar2 = false;
              (**(code **)(*local_30 + 0x14))(local_30);
              iVar3 = (**(code **)(*unaff_EBX + 0xc))(unaff_EBX,1,&local_20.pUnkForRelease,0);
              while (iVar3 == 0) {
                if (bVar2) goto LAB_1000d2d9;
                iVar3 = 0;
                bVar2 = false;
                psVar7 = param_5;
                if (0 < param_4) {
                  do {
                    if (*psVar7 == (short)aDStack_14[0]) {
                      bVar2 = true;
                      break;
                    }
                    iVar3 = iVar3 + 1;
                    psVar7 = psVar7 + 1;
                  } while (iVar3 < param_4);
                }
                iVar3 = (**(code **)(*local_30 + 0xc))(local_30,1,aDStack_14,0);
              }
              if (!bVar2) {
                local_2c = 0x800412c2;
                DVar5 = local_2c;
                goto LAB_1000d459;
              }
            }
LAB_1000d2d9:
            piVar11 = local_30;
            (**(code **)(*local_30 + 0x14))();
            *(undefined4 *)(*(int *)(param_1 + 4) + 0x124) = 0;
            iVar3 = (**(code **)(*unaff_EBX + 0xc))(unaff_EBX,1,&local_20.pUnkForRelease,0);
            while (iVar3 == 0) {
              if (((uint)local_20.pUnkForRelease & 2) != 0) {
                piVar1 = (int *)(*(int *)(param_1 + 4) + 0x124);
                *piVar1 = *piVar1 + 1;
              }
              iVar3 = (**(code **)(*piVar11 + 0xc))(piVar11,1,&local_28,0);
            }
            iVar3 = *(int *)(param_1 + 4);
            uVar6 = (**(code **)(*unaff_EDI + 0xc))(unaff_EDI,*(int *)(iVar3 + 0x124) * 0x128);
            *(undefined4 *)(iVar3 + 0x128) = uVar6;
            pDVar8 = *(DWORD **)(*(int *)(param_1 + 4) + 0x128);
            if (pDVar8 == (DWORD *)0x0) {
              local_2c = 0x80040002;
              DVar5 = local_2c;
            }
            else {
              (**(code **)(*local_30 + 0x14))(local_30);
              iVar3 = (**(code **)(*unaff_EBX + 0xc))(unaff_EBX,1,&local_20.pUnkForRelease,0);
              while (DVar5 = local_2c, iVar3 == 0) {
                if ((uStack_4 & 2) != 0) {
                  uStack_4 = 2;
                  piVar11 = *(int **)(*(int *)(param_1 + 4) + 300);
                  DVar5 = (**(code **)(*piVar11 + 0xc))(piVar11,aDStack_14,&local_20);
                  if (((DVar5 != 0) ||
                      (DVar5 = FUN_1000b4b0(local_20.u.lpszFileName,0x104,
                                            (LPCWSTR)((int)pDVar8 + 0x1e)), DVar5 != 0)) ||
                     (DVar5 = FUN_1000b310((LPCSTR)((int)pDVar8 + 0x1e),pDVar8), DVar5 != 0)) break;
                  pDVar9 = aDStack_14;
                  pDVar10 = pDVar8 + 2;
                  for (iVar3 = 5; iVar3 != 0; iVar3 = iVar3 + -1) {
                    *pDVar10 = *pDVar9;
                    pDVar9 = pDVar9 + 1;
                    pDVar10 = pDVar10 + 1;
                  }
                  *(undefined1 *)(pDVar8 + 7) = 0;
                  *(undefined1 *)((int)pDVar8 + 0x1d) = 1;
                  FUN_1000b580(local_24,local_28,&local_20);
                  DVar5 = FUN_1000b670((char *)(*(int *)(param_1 + 4) + 0x20),
                                       (char *)((int)pDVar8 + 0x1e),pDVar8 + 0x49);
                  if (DVar5 != 0) break;
                }
                pDVar8 = pDVar8 + 0x4a;
                iVar3 = (**(code **)(*local_30 + 0xc))(local_30,1,aDStack_14,0);
              }
            }
          }
        }
      }
      else {
        local_2c = 0x80040001;
        DVar5 = local_2c;
      }
    }
    else {
      local_2c = 0x800412cc;
      DVar5 = local_2c;
    }
  }
LAB_1000d459:
  local_2c = DVar5;
  FUN_1000b580(local_24,local_28,&local_20);
  if (local_30 != (int *)0x0) {
    (**(code **)(*local_30 + 8))(local_30);
  }
  return local_2c;
}


