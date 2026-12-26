
/* ==== FUN_15d0_d900 @ 15d0:d900 ==== 
 * signature: undefined __stdcall16far FUN_15d0_d900(undefined4 param_1, undefined4 param_2)
 * body: 15d0:d900-15d0:d940;15d0:d942-15d0:d9b6;15d0:d9b8-15d0:d9ce;15d0:d9d0-15d0:db82
 */

void __stdcall16far FUN_15d0_d900(long param_1,undefined4 param_2)

{
  long lVar1;
  bool bVar2;
  int iVar3;
  uint uVar4;
  char cVar5;
  int iVar6;
  int iVar7;
  undefined2 uVar8;
  undefined4 *puVar9;
  int iVar10;
  long *local_10;
  int local_c;
  int local_8;
  
  local_8 = 6;
  local_c = (int)param_2 + 0x1038;
  local_10 = (long *)((int)param_2 + 0x559a);
  do {
    iVar7 = local_c;
    if (*(char *)((int)param_2 + 0x5f2b) == '\0') {
      iVar7 = local_c + -0xf90;
    }
    lVar1 = *(long *)(iVar7 + 4);
    iVar7 = *(int *)(iVar7 + 6);
    iVar3 = (int)lVar1;
    iVar10 = (int)((ulong)lVar1 >> 0x10);
    if (iVar3 < 1) {
LAB_15d0_d9b8:
      cVar5 = '\0';
    }
    else {
      uVar8 = (undefined2)((ulong)*(undefined4 *)*DAT_1628_2592 >> 0x10);
      iVar6 = (int)*(undefined4 *)*DAT_1628_2592;
      if ((((*(int *)(iVar6 + 8) < iVar3) || (iVar7 < 1)) ||
          (*(int *)((int)*(undefined4 *)DAT_1628_0bea + *(int *)(iVar3 * 0x18 + iVar6 + 8) * 0x168 +
                   0xe) < iVar7)) || (iVar6 = FUN_1040_058e(0,CONCAT22(iVar7,iVar3)), iVar6 != 0))
      goto LAB_15d0_d9b8;
      iVar6 = FUN_1010_0052(lVar1);
      cVar5 = *(char *)(iVar6 + 0xe);
    }
    uVar4 = (uint)cVar5;
    if ((uVar4 == 2) || (uVar4 == 9)) {
      bVar2 = true;
    }
    else {
      bVar2 = false;
    }
    if (0 < iVar3) {
      uVar8 = (undefined2)((ulong)*(undefined4 *)*DAT_1628_2592 >> 0x10);
      iVar7 = (int)*(undefined4 *)*DAT_1628_2592;
      if ((((iVar3 <= *(int *)(iVar7 + 8)) && (0xffff < lVar1)) &&
          ((iVar10 <= *(int *)(*(int *)(iVar3 * 0x18 + iVar7 + 8) * 0x168 + *DAT_1628_0bea + 0xe) &&
           (((iVar7 = FUN_1040_058e(0,lVar1), iVar7 == 0 && (bVar2)) &&
            (*(char *)((int)local_10 + 0xb) == '\x02')))))) &&
         ((*local_10 != 0 &&
          (puVar9 = (undefined4 *)
                    FUN_15d0_d89c('\x02',(undefined2 *)CONCAT22(param_2._2_2_,local_10)),
          puVar9 != (undefined4 *)0x0)))) {
        FUN_1010_03d6((int *)0x0,0,(undefined2 *)puVar9);
        FUN_15d0_d900(param_1,*puVar9);
        FUN_1010_0404();
      }
    }
    if (((*(char *)((int)local_10 + 0xb) != '\0') && (*local_10 != 0)) &&
       ((param_1._2_2_ == 0 || (param_1 == lVar1)))) {
      if (0 < iVar3) {
        uVar8 = (undefined2)((ulong)*(undefined4 *)*DAT_1628_2592 >> 0x10);
        iVar7 = (int)*(undefined4 *)*DAT_1628_2592;
        if (((((iVar3 <= *(int *)(iVar7 + 8)) && (0xffff < lVar1)) &&
             (iVar10 <= *(int *)(*(int *)(iVar3 * 0x18 + iVar7 + 8) * 0x168 + *DAT_1628_0bea + 0xe))
             ) && (iVar7 = FUN_1040_058e(0,lVar1), iVar7 == 0)) &&
           (((*(byte *)((int)local_10 + 0xb) == uVar4 ||
             ((uVar4 == 9 && (*(byte *)((int)local_10 + 0xb) == 2)))) &&
            ((*(char *)((int)local_10 + 0xb) != '\x0f' ||
             (((int)local_10[1] == iVar3 && (*(int *)((int)local_10 + 6) == iVar10))))))))
        goto LAB_15d0_db6a;
      }
      FUN_1188_0602(0,CONCAT22((int)param_2,local_8),param_2._2_2_);
    }
LAB_15d0_db6a:
    local_c = local_c + 0x18;
    local_10 = local_10 + 5;
    local_8 = local_8 + 1;
    if (0x7d < local_8) {
      return;
    }
  } while( true );
}


