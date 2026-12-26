
/* ==== FUN_1600_c60c @ 1600:c60c ==== 
 * signature: ulong __stdcall16far FUN_1600_c60c(char * param_1, undefined4 * param_2, undefined4 * param_3, undefined4 * param_4, long * param_5, undefined2 param_6)
 * body: 1600:c60c-1600:c6c3
 */

ulong __stdcall16far
FUN_1600_c60c(char *param_1,undefined4 *param_2,undefined4 *param_3,undefined4 *param_4,
             long *param_5,undefined2 param_6)

{
  undefined2 *puVar1;
  undefined4 uVar2;
  int iVar3;
  int iVar4;
  undefined2 unaff_SS;
  long lVar5;
  char local_114 [262];
  undefined4 *local_e;
  undefined4 local_a;
  undefined4 local_6;
  
  local_a = 0;
  local_e = (undefined4 *)0x0;
  lVar5 = FUN_1600_b146((undefined4 *)0x0,(long *)CONCAT22(unaff_SS,&local_e),
                        (long *)CONCAT22(param_6,param_5));
  uVar2 = CONCAT22(local_6._2_2_,(undefined2)local_6);
  if ((int)((ulong)lVar5 >> 0x10) != 0 || (int)lVar5 != 0) {
    FUN_1608_2962(0x104,(char *)CONCAT22(unaff_SS,local_114),(char *)0xce93,(uint *)&UINT_1628_1620)
    ;
    lVar5 = FUN_1600_b2e0((undefined4 *)0x0,(long *)CONCAT22(unaff_SS,&local_e),(int)local_114,
                          unaff_SS,(long *)CONCAT22(param_6,param_5));
    local_6._0_2_ = (undefined2)lVar5;
    uVar2 = 0;
    if (lVar5 != 0) {
      local_a = CONCAT22((int)((ulong)lVar5 >> 0x10),(undefined2)local_a);
      goto LAB_1600_c6a3;
    }
  }
  iVar4 = 0;
  local_6 = uVar2;
  iVar3 = FUN_1600_bd6e(param_1,param_2,param_3,param_4,(int)(undefined4 *)local_e,
                        (int)((ulong)local_e >> 0x10));
  lVar5 = CONCAT22(iVar4,iVar3);
  if (iVar4 == 0 && iVar3 == 0) {
    lVar5 = CONCAT22(iVar4,(undefined2)local_a);
  }
  else {
    local_a = CONCAT22(iVar4,(undefined2)local_a);
  }
LAB_1600_c6a3:
  local_6._2_2_ = (undefined2)((ulong)lVar5 >> 0x10);
  if (local_e != (undefined4 *)0x0) {
    puVar1 = (undefined2 *)((int)*local_e + 8);
    (*(code *)*puVar1)();
  }
  return CONCAT22(local_a._2_2_,(int)lVar5);
}


