
/* ==== FUN_15c8_5c62 @ 15c8:5c62 ==== 
 * signature: long __stdcall16far FUN_15c8_5c62(int * param_1)
 * body: 15c8:5c62-15c8:5ca2;15c8:5ca4-15c8:5cfe
 */

long __stdcall16far FUN_15c8_5c62(int *param_1)

{
  long *plVar1;
  int iVar2;
  int *piVar3;
  undefined2 uVar4;
  undefined2 unaff_SS;
  long lVar5;
  long local_e;
  long *local_a;
  int local_8;
  undefined1 *local_6;
  
  uVar4 = (undefined2)((ulong)param_1 >> 0x10);
  piVar3 = (int *)param_1;
  plVar1 = (long *)piVar3[2];
  local_8 = piVar3[3];
  local_6 = &stack0x0008;
  iVar2 = piVar3[1];
  if (*param_1 == 0x22a && iVar2 == 0) {
    local_a = plVar1;
    if (*(long *)(piVar3 + 4) == 0) {
      uVar4 = FUN_1528_0078((undefined4 *)CONCAT22(unaff_SS,&stack0x0008));
      lVar5 = FUN_14e0_035c(plVar1,local_8,CONCAT22(iVar2,uVar4));
    }
    else {
      lVar5 = FUN_14e0_009e((long *)CONCAT22(unaff_SS,&local_e),(long *)CONCAT22(local_8,plVar1));
      if (lVar5 == 0) {
        FUN_1528_00c2((int)local_e,(int)((ulong)local_e >> 0x10),(long *)&stack0x0008,unaff_SS);
      }
    }
  }
  else {
    lVar5 = FUN_14e0_0020(*(undefined4 *)param_1,0x7d5,0x8004);
  }
  return lVar5;
}


