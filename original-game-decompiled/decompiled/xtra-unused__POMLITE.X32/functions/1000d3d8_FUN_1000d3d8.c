
/* ==== FUN_1000d3d8 @ 1000d3d8 ==== 
 * signature: undefined __cdecl FUN_1000d3d8(int param_1, int param_2, byte * param_3, byte * param_4)
 * body: 1000d3d8-1000d5a1
 */

void __cdecl FUN_1000d3d8(int param_1,int param_2,byte *param_3,byte *param_4)

{
  int *_Dst;
  bool bVar1;
  undefined3 extraout_var;
  undefined3 extraout_var_00;
  int iVar2;
  undefined3 extraout_var_01;
  undefined3 extraout_var_02;
  undefined3 extraout_var_03;
  undefined3 extraout_var_04;
  void *_Src;
  undefined3 extraout_var_05;
  undefined3 extraout_var_06;
  undefined3 extraout_var_07;
  undefined4 *unaff_FS_OFFSET;
  size_t _Size;
  undefined4 local_14;
  code *pcStack_10;
  undefined *puStack_c;
  undefined4 local_8;
  
  local_14 = *unaff_FS_OFFSET;
  puStack_c = &DAT_10029458;
  pcStack_10 = FUN_1000ebb8;
  *unaff_FS_OFFSET = &local_14;
  if (((*(int *)(param_3 + 4) != 0) && (*(char *)(*(int *)(param_3 + 4) + 8) != '\0')) &&
     (*(int *)(param_3 + 8) != 0)) {
    _Dst = (int *)(param_2 + 0xc + *(int *)(param_3 + 8));
    local_8 = 0;
    if ((*param_3 & 8) == 0) {
      if ((*param_4 & 1) == 0) {
        if (*(int *)(param_4 + 0x18) == 0) {
          bVar1 = FUN_1000ea6d(*(void **)(param_1 + 0x18),1);
          if ((CONCAT31(extraout_var_03,bVar1) != 0) &&
             (bVar1 = FUN_1000ea8b(_Dst,1), CONCAT31(extraout_var_04,bVar1) != 0)) {
            _Size = *(size_t *)(param_4 + 0x14);
            _Src = (void *)FUN_1000d633(*(int *)(param_1 + 0x18),(int *)(param_4 + 8));
            FID_conflict__memcpy(_Dst,_Src,_Size);
            goto LAB_1000d5b7;
          }
        }
        else {
          bVar1 = FUN_1000ea6d(*(void **)(param_1 + 0x18),1);
          if (((CONCAT31(extraout_var_05,bVar1) != 0) &&
              (bVar1 = FUN_1000ea8b(_Dst,1), CONCAT31(extraout_var_06,bVar1) != 0)) &&
             (bVar1 = FUN_1000eaa9(*(FARPROC *)(param_4 + 0x18)),
             CONCAT31(extraout_var_07,bVar1) != 0)) {
            if ((*param_4 & 4) == 0) {
              FUN_1000d633(*(int *)(param_1 + 0x18),(int *)(param_4 + 8));
              FUN_1000b40c(_Dst,*(undefined **)(param_4 + 0x18));
            }
            else {
              FUN_1000d633(*(int *)(param_1 + 0x18),(int *)(param_4 + 8));
              FUN_1000b413(_Dst,*(undefined **)(param_4 + 0x18));
            }
            goto LAB_1000d5b7;
          }
        }
      }
      else {
        bVar1 = FUN_1000ea6d(*(void **)(param_1 + 0x18),1);
        if ((CONCAT31(extraout_var_01,bVar1) != 0) &&
           (bVar1 = FUN_1000ea8b(_Dst,1), CONCAT31(extraout_var_02,bVar1) != 0)) {
          FID_conflict__memcpy(_Dst,*(void **)(param_1 + 0x18),*(size_t *)(param_4 + 0x14));
          if ((*(int *)(param_4 + 0x14) == 4) && (*_Dst != 0)) {
            iVar2 = FUN_1000d633(*_Dst,(int *)(param_4 + 8));
            *_Dst = iVar2;
          }
          goto LAB_1000d5b7;
        }
      }
    }
    else {
      bVar1 = FUN_1000ea6d(*(void **)(param_1 + 0x18),1);
      if ((CONCAT31(extraout_var,bVar1) != 0) &&
         (bVar1 = FUN_1000ea8b(_Dst,1), CONCAT31(extraout_var_00,bVar1) != 0)) {
        iVar2 = *(int *)(param_1 + 0x18);
        *_Dst = iVar2;
        iVar2 = FUN_1000d633(iVar2,(int *)(param_4 + 8));
        *_Dst = iVar2;
        goto LAB_1000d5b7;
      }
    }
    FUN_1000eb3d();
  }
LAB_1000d5b7:
  *unaff_FS_OFFSET = local_14;
  return;
}


