
/* ==== FUN_15c8_242a @ 15c8:242a ==== 
 * signature: long __stdcall16far FUN_15c8_242a(int * param_1)
 * body: 15c8:242a-15c8:24a6;15c8:24a8-15c8:24d3
 */

long __stdcall16far FUN_15c8_242a(int *param_1)

{
  long *plVar1;
  int iVar2;
  int *piVar3;
  undefined2 uVar4;
  undefined2 unaff_SS;
  long lVar5;
  undefined4 *local_12;
  uint local_c;
  undefined1 *local_a;
  
  uVar4 = (undefined2)((ulong)param_1 >> 0x10);
  piVar3 = (int *)param_1;
  local_c = 0;
  plVar1 = (long *)piVar3[2];
  iVar2 = piVar3[3];
  local_a = &stack0x0008;
  if (*param_1 == 0x9d && piVar3[1] == 0) {
    if (*(long *)(piVar3 + 4) == 0) {
      FUN_1520_0344(&local_12,unaff_SS,(undefined4 *)CONCAT22(unaff_SS,&stack0x0008));
      FUN_14e0_0902(plVar1,iVar2,(long)local_12);
      lVar5 = (ulong)local_c << 0x10;
    }
    else {
      lVar5 = FUN_14e0_08ce((long *)CONCAT22(unaff_SS,&local_12),(long *)CONCAT22(iVar2,plVar1));
      local_c = (uint)((ulong)lVar5 >> 0x10);
      if (lVar5 == 0) {
        FUN_1520_043c((undefined4 *)local_12,(int)((ulong)local_12 >> 0x10),
                      (undefined4 *)CONCAT22(unaff_SS,&stack0x0008));
        lVar5 = (ulong)local_c << 0x10;
      }
    }
  }
  else {
    lVar5 = FUN_14e0_0020(*(undefined4 *)param_1,0x7d5,0x8004);
  }
  return lVar5;
}


