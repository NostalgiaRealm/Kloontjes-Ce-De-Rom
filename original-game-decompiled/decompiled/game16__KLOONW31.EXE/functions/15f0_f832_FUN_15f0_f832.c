
/* ==== FUN_15f0_f832 @ 15f0:f832 ==== 
 * signature: undefined __stdcall16far FUN_15f0_f832(undefined2 param_1, int * param_2)
 * body: 15f0:f832-15f0:f8bc;15f0:f8be-15f0:f9e8
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void __stdcall16far FUN_15f0_f832(undefined2 param_1,int *param_2)

{
  long *plVar1;
  long *plVar2;
  long lVar3;
  bool bVar4;
  undefined2 *puVar5;
  char cVar6;
  uint uVar7;
  int iVar8;
  undefined2 uVar9;
  undefined2 *unaff_CS;
  uint *unaff_SS;
  uint *puVar10;
  long lVar11;
  undefined4 uVar12;
  long local_10;
  long *local_c;
  undefined4 local_8;
  int local_4;
  
  puVar10 = (uint *)&UINT_1628_1628;
  if (param_2 != (int *)0x0) {
    plVar2 = (long *)((int)*(undefined4 *)param_2 + 4);
    *plVar2 = *plVar2 + 1;
    local_8 = 0;
    lVar11 = FUN_15f0_23a8((undefined4 *)param_2);
    if ((-1 < lVar11) &&
       ((lVar3 = local_8, (int)((ulong)lVar11 >> 0x10) != 0 || ((int)lVar11 != 0)))) {
      while (local_8 = lVar3, 1 < *(long *)((int)*(undefined4 *)param_2 + 4)) {
        FUN_15f0_2374((byte *)CONCAT22(unaff_SS,&local_10),(int)local_8,
                      (int)((ulong)local_8 >> 0x10),param_2);
        if (local_10 == 6) {
          if (*(long *)0xbcba + 8 < *(long *)0xbcb6) {
            cVar6 = '\x01';
          }
          else {
            unaff_CS = (undefined2 *)0x12e0;
            uVar7 = FUN_12e0_04f8(8);
            cVar6 = (char)uVar7;
          }
          if (cVar6 != '\0') {
            uVar9 = (undefined2)((ulong)*DAT_1620_bcb2 >> 0x10);
            plVar1 = (long *)((int)*DAT_1620_bcb2 + DAT_1620_bcba);
            *plVar1 = _DAT_1620_bcbe;
            plVar1[1] = (long)_DAT_1620_bcc2;
            _DAT_1620_bcba = _DAT_1620_bcba + 8;
            puVar10 = unaff_SS;
          }
          _DAT_1620_bcbe = local_10;
          _DAT_1620_bcc2 = local_c;
          if (*(long *)0xbcba + 8 < *(long *)0xbcb6) {
            local_4 = 1;
          }
          else {
            unaff_CS = (undefined2 *)0x12e0;
            uVar7 = FUN_12e0_04f8(8);
            local_4 = (int)(char)uVar7;
          }
          if (local_4 != 0) {
            uVar9 = (undefined2)((ulong)*DAT_1620_bcb2 >> 0x10);
            plVar1 = (long *)((int)*DAT_1620_bcb2 + DAT_1620_bcba);
            *plVar1 = _DAT_1620_bcbe;
            plVar1[1] = (long)_DAT_1620_bcc2;
            _DAT_1620_bcba = _DAT_1620_bcba + 8;
            _DAT_1620_bcbe = 4;
            puVar10 = unaff_SS;
          }
          *(undefined4 *)0xbcc2 = 1;
          puVar5 = (undefined2 *)((int)*(undefined4 *)*local_c + 4);
          cVar6 = (*(code *)*puVar5)(unaff_CS,param_1,(long *)local_c,(int)((ulong)local_c >> 0x10))
          ;
          if (cVar6 == '\0') {
            FUN_1058_0000();
            unaff_CS = (undefined2 *)&DAT_1628_11c8;
            FUN_11c8_0062();
          }
          else if ((*(int *)0xbd3e == 2) && (FUN_15f0_8362(0,0,2), *(int *)0xbd3e == 8)) break;
        }
        else {
          unaff_CS = (undefined2 *)0x1058;
          FUN_1058_078a(local_10,local_c);
        }
        uVar12 = FUN_15f0_23a8((undefined4 *)param_2);
        iVar8 = (int)((ulong)uVar12 >> 0x10);
        lVar3 = local_8 + 1;
        local_8._2_2_ = (int)((ulong)lVar3 >> 0x10);
        if ((iVar8 <= local_8._2_2_) &&
           ((bVar4 = iVar8 < local_8._2_2_, local_8 = lVar3, bVar4 ||
            (local_8._0_2_ = (uint)lVar3, bVar4 = (uint)uVar12 <= (uint)local_8, bVar4)))) break;
      }
    }
    FUN_10c8_0060((undefined4 *)(int *)param_2,param_2._2_2_);
  }
  return;
}


