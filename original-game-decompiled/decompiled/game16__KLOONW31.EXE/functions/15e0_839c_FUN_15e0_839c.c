
/* ==== FUN_15e0_839c @ 15e0:839c ==== 
 * signature: undefined __stdcall16far FUN_15e0_839c(undefined4 param_1, undefined4 param_2, int * param_3, long param_4)
 * body: 15e0:839c-15e0:8436
 */

void __stdcall16far FUN_15e0_839c(int *param_1,long param_2,int *param_3,long param_4)

{
  long *plVar1;
  long *plVar2;
  int iVar3;
  long *plVar4;
  int iVar5;
  long *plVar6;
  undefined2 unaff_SS;
  long local_220 [70];
  byte local_108 [262];
  
  FUN_15c0_ef0e((long *)CONCAT22(unaff_SS,local_220),param_2);
  FUN_1198_0bfe((byte *)CONCAT22(unaff_SS,local_108),(long *)CONCAT22(unaff_SS,local_220),param_4);
  iVar3 = ((int *)DAT_1628_0bea)[1];
  plVar4 = (long *)(*(int *)((int)*(undefined4 *)*DAT_1628_2592 + *param_3 * 0x18 + 8) * 0x168 +
                    *DAT_1628_0bea + -0x13a);
  plVar6 = local_220;
  for (iVar5 = 0x46; iVar5 != 0; iVar5 = iVar5 + -1) {
    plVar2 = plVar6;
    plVar6 = plVar6 + 1;
    plVar1 = plVar4;
    plVar4 = plVar4 + 1;
    *plVar2 = *plVar1;
  }
  FUN_1180_0242((long *)CONCAT22(unaff_SS,local_220));
  FUN_1180_0324(local_108,unaff_SS,(long *)CONCAT22(unaff_SS,local_220));
  FUN_15c0_ede0('\0',local_220,unaff_SS,param_2,param_1);
  return;
}


