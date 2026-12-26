
/* ==== FUN_1080_0b4c @ 1080:0b4c ==== 
 * signature: int __stdcall16far FUN_1080_0b4c(long param_1, long * param_2)
 * body: 1080:0b4c-1080:0bc6;1080:0bc8-1080:0bce
 */

int __stdcall16far FUN_1080_0b4c(long param_1,long *param_2)

{
  int iVar1;
  long *plVar2;
  undefined2 uVar3;
  undefined2 unaff_SS;
  long local_a;
  long local_6;
  
  uVar3 = (undefined2)((ulong)param_2 >> 0x10);
  plVar2 = (long *)param_2;
  if (plVar2[1] != 0) {
    iVar1 = FUN_15c8_b2c4((long *)CONCAT22(unaff_SS,&local_a),(long *)CONCAT22(unaff_SS,&local_6),
                          param_1,param_2);
    *(int *)(plVar2 + 9) = iVar1;
    if (iVar1 == 0) {
      plVar2[7] = local_6;
      plVar2[6] = local_a;
      plVar2[8] = 0;
    }
    return (int)plVar2[9];
  }
  if ((plVar2[2] == 0) && (*param_2 != 0)) {
    iVar1 = FUN_15d0_1126(param_1,*param_2);
    return iVar1;
  }
  return 0;
}


