
/* ==== FUN_13e0_0db8 @ 13e0:0db8 ==== 
 * signature: int __stdcall16far FUN_13e0_0db8(long param_1, long * param_2, long * param_3)
 * body: 13e0:0db8-13e0:0dfe;13e0:0e00-13e0:0ef2;13e0:0ef4-13e0:0f06
 */

int __stdcall16far FUN_13e0_0db8(long param_1,long *param_2,long *param_3)

{
  long *plVar1;
  long *plVar2;
  char cVar3;
  int iVar4;
  long *plVar5;
  long *plVar6;
  long *plVar7;
  undefined2 uVar8;
  undefined2 unaff_SS;
  uint *puVar9;
  uint uVar10;
  undefined4 *local_c;
  int local_8;
  uint *local_6;
  int local_4;
  
  uVar8 = (undefined2)((ulong)param_2 >> 0x10);
  plVar6 = (long *)param_2;
  plVar5 = (long *)param_3;
  plVar7 = plVar6;
  for (iVar4 = 0x10; iVar4 != 0; iVar4 = iVar4 + -1) {
    plVar2 = plVar7;
    plVar7 = plVar7 + 1;
    plVar1 = plVar5;
    plVar5 = plVar5 + 1;
    *plVar2 = *plVar1;
  }
  plVar6[1] = 0;
  local_8 = 0;
  *(undefined2 *)(plVar6 + 2) = 0;
  *(undefined2 *)((int)plVar6 + 10) = 0;
  cVar3 = FUN_15c0_eda2((int *)param_2);
  if (cVar3 == '\0') {
    uVar10 = 0xc;
  }
  else {
    uVar10 = 8;
  }
  FUN_1220_0596(uVar10,param_1);
  *(uint *)(plVar6 + 3) = *(uint *)(plVar6 + 3) & 0xfeef;
  iVar4 = local_8;
  if (*param_2 != 0) {
    puVar9 = FUN_1098_0000(1,(undefined4 *)*param_3);
    *(uint **)param_2 = (uint *)puVar9;
    *(undefined2 *)((int)plVar6 + 2) = (int)((ulong)puVar9 >> 0x10);
    iVar4 = DAT_1628_11b2;
    if (DAT_1628_11b2 == 0) {
      *(undefined4 *)((int)*(undefined4 *)*param_2 + 0x14) = 0;
      *(undefined4 *)((int)*(undefined4 *)*param_2 + 0x18) = 0;
      *(undefined4 *)((int)*(undefined4 *)*param_2 + 0x1c) = 0;
      *(undefined4 *)((int)*(undefined4 *)*param_2 + 8) = 0;
      *(undefined4 *)((int)*(undefined4 *)*param_2 + 4) = 0;
      *(undefined4 *)((int)*(undefined4 *)*param_2 + 0x10) = 0;
      if (param_1._2_2_ != 0) {
        FUN_15c0_f526((int)param_1,param_1._2_2_,(int *)(int *)*param_2,
                      (int)((ulong)*param_2 >> 0x10));
        FUN_14c0_0706(param_1,(undefined2 *)param_2);
      }
      uVar8 = FUN_15c0_f1c4((undefined4 **)CONCAT22(unaff_SS,&local_c),(int *)param_3);
      if ((char)uVar8 != '\0') {
        puVar9 = FUN_1098_0000(1,local_c);
        iVar4 = DAT_1628_11b2;
        local_4 = (int)((ulong)puVar9 >> 0x10);
        local_6 = (uint *)puVar9;
        if (DAT_1628_11b2 == 0) {
          FUN_15c0_f160((int)local_6,local_4,(int *)param_2);
        }
      }
    }
    else {
      *param_2 = 0;
    }
  }
  return iVar4;
}


