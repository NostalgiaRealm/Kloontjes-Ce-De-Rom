
/* ==== FUN_1200_0142 @ 1200:0142 ==== 
 * signature: long * __stdcall16far FUN_1200_0142(int param_1, undefined4 param_2, undefined2 param_3, int param_4, undefined2 param_5, int param_6)
 * body: 1200:0142-1200:031f
 */

long * __stdcall16far
FUN_1200_0142(int param_1,long param_2,undefined2 param_3,int param_4,undefined2 param_5,int param_6
             )

{
  uint *puVar1;
  undefined2 *puVar2;
  undefined4 uVar3;
  long *plVar4;
  int in_DX;
  int iVar5;
  int iVar6;
  undefined2 uVar7;
  undefined2 uVar8;
  undefined2 uVar9;
  undefined2 unaff_SS;
  int *piVar10;
  int local_a;
  undefined4 local_8;
  
  local_a = 0;
  plVar4 = (long *)FUN_1138_03ec();
  local_8 = (long *)CONCAT22(in_DX,plVar4);
  if ((plVar4 != (long *)0x0) || (in_DX != 0)) {
    piVar10 = FUN_1138_03fc(1);
    puVar2 = (undefined2 *)*local_8;
    *puVar2 = (int *)piVar10;
    ((undefined2 *)puVar2)[1] = (int)((ulong)piVar10 >> 0x10);
    piVar10 = (int *)*local_8;
    if ((*piVar10 != 0) || (((int *)piVar10)[1] != 0)) {
      iVar5 = (int)*local_8;
      iVar6 = *(int *)((int)plVar4 + 2);
      *(undefined2 *)(iVar5 + 6) = param_3;
      *(int *)(iVar5 + 8) = param_4;
      *(undefined2 *)(iVar5 + 10) = param_5;
      *(int *)(iVar5 + 0xc) = param_6;
      uVar7 = (undefined2)((ulong)*local_8 >> 0x10);
      iVar5 = (int)*local_8;
      FUN_10b0_0b1e((long *)CONCAT22(*(undefined2 *)(iVar5 + 0x2c),
                                     (long *)*(undefined2 *)(iVar5 + 0x2a)));
      if (param_2 == 0) {
        uVar3 = *(undefined4 *)*(undefined4 *)((int)*(undefined4 *)*DAT_1628_2a10 + 0x16);
        uVar8 = (undefined2)((ulong)uVar3 >> 0x10);
        iVar5 = (int)uVar3;
        uVar7 = *(undefined2 *)(iVar5 + 0x2c);
        uVar9 = (undefined2)((ulong)*local_8 >> 0x10);
        iVar6 = (int)*local_8;
        *(undefined2 *)(iVar6 + 0x2a) = *(undefined2 *)(iVar5 + 0x2a);
        *(undefined2 *)(iVar6 + 0x2c) = uVar7;
      }
      else {
        *(undefined2 *)((int)*local_8 + 0x1e) = *(undefined2 *)((int)param_2 + 0x1e);
        *(undefined2 *)((int)*local_8 + 0x20) = *(undefined2 *)((int)param_2 + 0x20);
        *(undefined2 *)((int)*local_8 + 0x22) = *(undefined2 *)((int)param_2 + 0x22);
        *(undefined2 *)((int)*local_8 + 0x24) = *(undefined2 *)((int)param_2 + 0x24);
        uVar7 = *(undefined2 *)((int)param_2 + 0x2c);
        uVar8 = (undefined2)((ulong)*local_8 >> 0x10);
        iVar5 = (int)*local_8;
        *(undefined2 *)(iVar5 + 0x2a) = *(undefined2 *)((int)param_2 + 0x2a);
        *(undefined2 *)(iVar5 + 0x2c) = uVar7;
        FUN_1080_0ca6((uint *)CONCAT22(*(int *)((int)plVar4 + 2),(uint *)((int)*local_8 + 4)),
                      param_6 - param_4,*(int *)((int)*local_8 + 0x20));
        puVar1 = (uint *)((int)*local_8 + 4);
        *puVar1 = *puVar1 | 0x8000;
      }
      iVar5 = FUN_1088_0b5a((long *)((int)*local_8 + 0x2a),*(int *)((int)plVar4 + 2));
      if (iVar5 == 0) {
        local_a = FUN_1140_08e3(param_1,(undefined4 *)&param_3,unaff_SS,
                                (long *)CONCAT22(in_DX,plVar4));
      }
    }
  }
  if ((local_a == 0) && ((plVar4 != (long *)0x0 || (in_DX != 0)))) {
    FUN_1140_0996((long *)CONCAT22(in_DX,plVar4));
    local_8 = (long *)0x0;
  }
  return local_8;
}


