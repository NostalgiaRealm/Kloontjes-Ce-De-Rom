
/* ==== FUN_15c8_2192 @ 15c8:2192 ==== 
 * signature: long __stdcall16far FUN_15c8_2192(int * param_1)
 * body: 15c8:2192-15c8:2222;15c8:2224-15c8:2230;15c8:2232-15c8:226e;15c8:2270-15c8:227c;15c8:227e-15c8:2324
 */

long __stdcall16far FUN_15c8_2192(int *param_1)

{
  int iVar1;
  char cVar2;
  int *piVar3;
  undefined2 uVar4;
  undefined2 unaff_SS;
  long lVar5;
  long *plVar6;
  undefined2 uVar7;
  uint local_e;
  int local_c;
  undefined1 *local_a;
  
  uVar4 = (undefined2)((ulong)param_1 >> 0x10);
  piVar3 = (int *)param_1;
  local_a = &stack0x0008;
  iVar1 = *param_1;
  if (piVar3[1] == 0) {
    plVar6 = (long *)*(long **)(piVar3 + 2);
    uVar7 = (undefined2)((ulong)*(long **)(piVar3 + 2) >> 0x10);
    if (iVar1 == 0x55) {
      if (*(long *)(piVar3 + 4) != 0) {
        lVar5 = FUN_11f8_0950((uint *)CONCAT22(unaff_SS,&local_e),plVar6,uVar7);
        if (lVar5 != 0) {
          return lVar5;
        }
        FUN_1520_0726(local_c != 0 || local_e != 0,(long *)&stack0x0008,unaff_SS);
        return 0;
      }
      cVar2 = FUN_1520_078e((int *)&stack0x0008,unaff_SS);
    }
    else if (iVar1 == 0x65) {
      if (*(long *)(piVar3 + 4) != 0) {
        lVar5 = FUN_11f8_0950((uint *)CONCAT22(unaff_SS,&local_e),plVar6,uVar7);
        if (lVar5 != 0) {
          return lVar5;
        }
        FUN_1520_07ea(local_c != 0 || local_e != 0,(long *)CONCAT22(unaff_SS,&stack0x0008));
        return 0;
      }
      cVar2 = FUN_1520_0804((int *)CONCAT22(unaff_SS,&stack0x0008));
    }
    else if (iVar1 == 0xac) {
      if (*(long *)(piVar3 + 4) != 0) {
        lVar5 = FUN_11f8_0950((uint *)CONCAT22(unaff_SS,&local_e),plVar6,uVar7);
        if (lVar5 != 0) {
          return lVar5;
        }
        FUN_1520_06be(local_c != 0 || local_e != 0,(long *)CONCAT22(unaff_SS,&stack0x0008));
        return 0;
      }
      cVar2 = FUN_1520_06d6((int *)CONCAT22(unaff_SS,&stack0x0008));
    }
    else {
      if (iVar1 != 0x1e9) goto LAB_15c8_21d1;
      if (*(long *)(piVar3 + 4) != 0) {
        lVar5 = FUN_11f8_0950((uint *)CONCAT22(unaff_SS,&local_e),plVar6,uVar7);
        if (lVar5 != 0) {
          return lVar5;
        }
        FUN_1520_06ea(local_c != 0 || local_e != 0,(long *)CONCAT22(unaff_SS,&stack0x0008));
        return 0;
      }
      cVar2 = FUN_1520_070a((int *)CONCAT22(unaff_SS,&stack0x0008));
    }
    lVar5 = FUN_11f8_0984(plVar6,uVar7,(long)(int)cVar2);
  }
  else {
LAB_15c8_21d1:
    lVar5 = FUN_14e0_0020(*(undefined4 *)param_1,0x7d5,0x8004);
  }
  return lVar5;
}


