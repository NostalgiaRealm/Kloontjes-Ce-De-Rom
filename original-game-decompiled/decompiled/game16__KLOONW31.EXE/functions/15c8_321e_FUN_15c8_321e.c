
/* ==== FUN_15c8_321e @ 15c8:321e ==== 
 * signature: long __stdcall16far FUN_15c8_321e(int * param_1)
 * body: 15c8:321e-15c8:325e;15c8:3260-15c8:3294;15c8:3296-15c8:32c8
 */

long __stdcall16far FUN_15c8_321e(int *param_1)

{
  long *plVar1;
  bool bVar2;
  int *piVar3;
  undefined2 uVar4;
  undefined2 unaff_SS;
  long lVar5;
  uint local_e;
  int local_c;
  long *local_a;
  int local_8;
  undefined1 *local_6;
  
  uVar4 = (undefined2)((ulong)param_1 >> 0x10);
  piVar3 = (int *)param_1;
  plVar1 = (long *)piVar3[2];
  local_8 = piVar3[3];
  local_6 = &stack0x0008;
  if (*param_1 == 0x227 && piVar3[1] == 0) {
    local_a = plVar1;
    if (*(long *)(piVar3 + 4) == 0) {
      bVar2 = FUN_1528_0042((undefined4 *)CONCAT22(unaff_SS,&stack0x0008));
      lVar5 = FUN_11f8_0984(plVar1,local_8,(ulong)(uint)(int)bVar2);
    }
    else {
      lVar5 = FUN_11f8_0950((uint *)CONCAT22(unaff_SS,&local_e),plVar1,local_8);
      if (lVar5 == 0) {
        FUN_1528_0000(local_c != 0 || local_e != 0,(long *)&stack0x0008,unaff_SS);
      }
    }
  }
  else {
    lVar5 = FUN_14e0_0020(*(undefined4 *)param_1,0x7d5,0x8004);
  }
  return lVar5;
}


