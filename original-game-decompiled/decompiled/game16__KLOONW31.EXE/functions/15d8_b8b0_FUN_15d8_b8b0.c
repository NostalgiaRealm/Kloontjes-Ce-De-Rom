
/* ==== FUN_15d8_b8b0 @ 15d8:b8b0 ==== 
 * signature: undefined __stdcall16far FUN_15d8_b8b0(long * param_1, undefined2 param_2, undefined2 param_3, undefined4 param_4)
 * body: 15d8:b8b0-15d8:b91a;15d8:b91c-15d8:b9d2;15d8:b9d4-15d8:b9ee
 */

void __stdcall16far
FUN_15d8_b8b0(long *param_1,undefined2 param_2,undefined2 param_3,undefined4 param_4)

{
  int *piVar1;
  long *plVar2;
  long lVar3;
  int iVar4;
  undefined4 *puVar5;
  long *plVar6;
  int *piVar7;
  undefined2 uVar8;
  undefined2 unaff_SS;
  bool bVar9;
  bool bVar10;
  long local_1a;
  long local_16;
  undefined4 *local_12;
  undefined2 local_10;
  long local_e;
  undefined4 local_a;
  undefined4 local_6;
  
  local_6 = (ulong)(uint3)local_6;
  if ((DAT_1628_03e0 != (undefined4 *)0x0) &&
     ((1 << (param_4._2_1_ - 1U & 0x1f) & (uint)(*(long *)((int)*DAT_1628_03e0 + 0x48) == 0)) == 0))
  {
    plVar6 = &local_1a;
    for (iVar4 = 2; iVar4 != 0; iVar4 = iVar4 + -1) {
      plVar2 = plVar6;
      plVar6 = plVar6 + 1;
      *plVar2 = 0;
    }
    if (param_4._2_2_ == 2) {
      local_1a = *(long *)CONCAT22(param_2,param_1);
      local_16 = (long)*(int *)((int)DAT_1628_2592 + 0x804);
      uVar8 = (undefined2)((ulong)*DAT_1628_03e0 >> 0x10);
      iVar4 = (int)*DAT_1628_03e0;
      puVar5 = (undefined4 *)*(undefined2 *)(iVar4 + 0x30);
      local_10 = *(undefined2 *)(iVar4 + 0x32);
      local_6 = CONCAT13(1,(uint3)local_6);
    }
    else {
      if (param_4._2_2_ != 3) {
        FUN_15d8_b4fc((long *)CONCAT22(param_2,param_1),CONCAT22((int)param_4,param_3),param_4._2_2_
                     );
        return;
      }
      uVar8 = (undefined2)((ulong)*DAT_1628_03e0 >> 0x10);
      iVar4 = (int)*DAT_1628_03e0;
      puVar5 = (undefined4 *)*(undefined2 *)(iVar4 + 0x34);
      local_10 = *(undefined2 *)(iVar4 + 0x36);
    }
    uVar8 = (undefined2)((ulong)*puVar5 >> 0x10);
    iVar4 = (int)*puVar5;
    local_e = *(long *)(iVar4 + 8);
    lVar3 = local_e;
    if (local_6._3_1_ == '\0') {
      if (*(int *)(iVar4 + 10) != 0 || (int)local_e != 0) {
        return;
      }
    }
    else {
      local_6 = 0;
      local_a = (int *)CONCAT22((int)((ulong)*puVar5 >> 0x10),(int *)((int)*puVar5 + 0x14));
      if (0 < local_e) {
        local_12 = puVar5;
        do {
          plVar6 = &local_1a;
          iVar4 = 4;
          bVar9 = true;
          piVar7 = (int *)local_a;
          do {
            if (iVar4 == 0) break;
            iVar4 = iVar4 + -1;
            piVar1 = piVar7;
            piVar7 = piVar7 + 1;
            plVar2 = plVar6;
            plVar6 = (long *)((int)plVar6 + 2);
            bVar9 = (int)*plVar2 == *piVar1;
          } while (bVar9);
          bVar10 = false;
          if (bVar9) {
            bVar10 = iVar4 == 0;
            do {
              if (iVar4 == 0) break;
              iVar4 = iVar4 + -1;
              piVar1 = piVar7;
              piVar7 = (int *)((int)piVar7 + 1);
              plVar2 = plVar6;
              plVar6 = (long *)((int)plVar6 + 1);
              bVar10 = (char)*plVar2 == (char)*piVar1;
            } while (bVar10);
          }
          if (bVar10) {
            return;
          }
          local_a = (int *)CONCAT22(local_a._2_2_,(int *)local_a + 4);
          local_6 = local_6 + 1;
        } while ((long)local_6 < local_e);
      }
    }
    local_e = lVar3;
    FUN_1170_01d4((long *)CONCAT22(unaff_SS,&local_1a),puVar5,local_10);
  }
  return;
}


