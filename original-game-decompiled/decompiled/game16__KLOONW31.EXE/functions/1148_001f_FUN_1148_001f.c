
/* ==== FUN_1148_001f @ 1148:001f ==== 
 * signature: long * __stdcall16far FUN_1148_001f(int param_1, undefined2 param_2, undefined2 param_3, undefined2 param_4, int param_5, undefined2 param_6, int param_7)
 * body: 1148:001f-1148:01cc
 */

long * __stdcall16far
FUN_1148_001f(int param_1,undefined2 param_2,undefined2 param_3,undefined2 param_4,int param_5,
             undefined2 param_6,int param_7)

{
  uint *puVar1;
  int iVar2;
  undefined2 *puVar3;
  long *plVar4;
  int in_DX;
  int iVar5;
  undefined2 uVar6;
  undefined2 uVar7;
  undefined2 unaff_SS;
  int *piVar8;
  int local_a;
  undefined4 local_8;
  
  local_a = 0;
  plVar4 = (long *)FUN_1138_03ec();
  local_8 = (long *)CONCAT22(in_DX,plVar4);
  if ((plVar4 == (long *)0x0) && (in_DX == 0)) goto LAB_1148_018e;
  if ((plVar4 != (long *)0x0) || (in_DX != 0)) {
    piVar8 = FUN_1138_03fc(1);
    puVar3 = (undefined2 *)*local_8;
    *puVar3 = (int *)piVar8;
    ((undefined2 *)puVar3)[1] = (int)((ulong)piVar8 >> 0x10);
    piVar8 = (int *)*local_8;
    if ((*piVar8 == 0) && (((int *)piVar8)[1] == 0)) goto LAB_1148_018e;
    iVar5 = (int)*local_8;
    iVar2 = *(int *)((int)plVar4 + 2);
    *(undefined2 *)(iVar5 + 6) = param_4;
    *(int *)(iVar5 + 8) = param_5;
    *(undefined2 *)(iVar5 + 10) = param_6;
    *(int *)(iVar5 + 0xc) = param_7;
    *(undefined2 *)((int)*local_8 + 0x20) = 1;
    *(undefined2 *)((int)*local_8 + 0x1e) = 0;
    *(undefined2 *)((int)*local_8 + 0x22) = 1;
    *(undefined2 *)((int)*local_8 + 0x24) = 1;
    FUN_1080_0ca6((uint *)CONCAT22(*(int *)((int)plVar4 + 2),(uint *)((int)*local_8 + 4)),
                  param_7 - param_5,*(int *)((int)*local_8 + 0x20));
    puVar1 = (uint *)((int)*local_8 + 4);
    *puVar1 = *puVar1 | 0x8000;
    uVar6 = (undefined2)((ulong)*local_8 >> 0x10);
    iVar5 = (int)*local_8;
    FUN_10b0_0b1e((long *)CONCAT22(*(undefined2 *)(iVar5 + 0x2c),
                                   (long *)*(undefined2 *)(iVar5 + 0x2a)));
    uVar6 = DAT_1628_0f12._2_2_;
    uVar7 = (undefined2)((ulong)*local_8 >> 0x10);
    iVar5 = (int)*local_8;
    *(undefined2 *)(iVar5 + 0x2a) = (undefined2)DAT_1628_0f12;
    *(undefined2 *)(iVar5 + 0x2c) = uVar6;
    iVar5 = FUN_1088_0b5a((long *)((int)*local_8 + 0x2a),*(int *)((int)plVar4 + 2));
    if (iVar5 != 0) {
      uVar6 = (undefined2)((ulong)*local_8 >> 0x10);
      iVar5 = (int)*local_8;
      *(undefined2 *)(iVar5 + 0x2a) = 0;
      *(undefined2 *)(iVar5 + 0x2c) = 0;
      goto LAB_1148_018e;
    }
  }
  local_a = FUN_1140_08e3(param_1,(undefined4 *)&param_4,unaff_SS,(long *)CONCAT22(in_DX,plVar4));
LAB_1148_018e:
  if ((local_a == 0) && ((plVar4 != (long *)0x0 || (in_DX != 0)))) {
    FUN_1140_0996((long *)CONCAT22(in_DX,plVar4));
    local_8 = (long *)0x0;
  }
  return local_8;
}


