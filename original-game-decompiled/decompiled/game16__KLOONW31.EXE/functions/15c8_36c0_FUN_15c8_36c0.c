
/* ==== FUN_15c8_36c0 @ 15c8:36c0 ==== 
 * signature: long __stdcall16far FUN_15c8_36c0(uint * param_1, undefined2 param_2, long param_3)
 * body: 15c8:36c0-15c8:377e
 */

long __stdcall16far FUN_15c8_36c0(uint *param_1,undefined2 param_2,long param_3)

{
  long *plVar1;
  uint uVar2;
  undefined2 uVar3;
  uint uVar4;
  undefined2 unaff_SS;
  long lVar5;
  long local_12;
  long *local_e;
  
  plVar1 = (long *)param_1[2];
  uVar2 = param_1[3];
  local_e = &param_3;
  lVar5 = FUN_13f8_008c((uint *)CONCAT22(param_2,param_1));
  if (lVar5 == -0x7ffbf82b) {
    uVar4 = param_1[1];
    if (*param_1 == 0x224 && uVar4 == 0) {
      if (*(long *)(param_1 + 4) == 0) {
        uVar3 = FUN_1520_091c((long *)CONCAT22(unaff_SS,&param_3));
        lVar5 = FUN_14e0_035c(plVar1,uVar2,CONCAT22(uVar4,uVar3));
      }
      else {
        lVar5 = FUN_14e0_009e((long *)CONCAT22(unaff_SS,&local_12),(long *)CONCAT22(uVar2,plVar1));
        if (lVar5 == 0) {
          FUN_1520_0960((int)local_12,(int)((ulong)local_12 >> 0x10),
                        (long *)CONCAT22(unaff_SS,&param_3));
        }
      }
    }
    else {
      lVar5 = FUN_14e0_0020(CONCAT22(uVar4,*param_1),0x7d5,0x8004);
    }
  }
  return lVar5;
}


