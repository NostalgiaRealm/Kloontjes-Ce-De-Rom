
/* ==== FUN_1378_2aa2 @ 1378:2aa2 ==== 
 * signature: undefined __stdcall16far FUN_1378_2aa2(ulong * param_1, undefined4 * param_2, long param_3, undefined2 * param_4)
 * body: 1378:2aa2-1378:2bac
 */

void __stdcall16far
FUN_1378_2aa2(ulong *param_1,undefined4 *param_2,long param_3,undefined2 *param_4)

{
  int *piVar1;
  undefined2 unaff_SS;
  ulong *puVar2;
  int iVar3;
  long local_16;
  long local_12;
  ulong *local_e;
  int local_a;
  int local_8;
  int *local_6;
  undefined2 uStack_4;
  
  if ((param_1 != (ulong *)0x0) && (*param_1 != 0)) {
    puVar2 = (ulong *)param_1;
    iVar3 = (int)((ulong)param_1 >> 0x10);
    if (*(int *)((int)*param_1 + 0x50) == -1) {
      local_e = (ulong *)FUN_1090_053a(puVar2,iVar3);
      if (((int)((ulong)local_e >> 0x10) != 0 || (ulong *)local_e != (ulong *)0x0) &&
         (*(int *)((int)*param_1 + 0x42) == 0)) {
        FUN_1378_1244((long *)CONCAT22(unaff_SS,&local_16),(long *)CONCAT22(unaff_SS,&local_12),
                      (int *)CONCAT22(unaff_SS,&local_a),puVar2,iVar3,param_3,param_4,1);
        if (param_2 == (undefined4 *)0x0) {
          local_6 = (int *)0x0;
          uStack_4 = 0;
          local_8 = 1;
        }
        else {
          piVar1 = (int *)(int *)*param_2;
          uStack_4 = (undefined2)((ulong)*param_2 >> 0x10);
          local_6 = piVar1 + 1;
          local_8 = *piVar1;
        }
        FUN_1160_0812((int *)CONCAT22(uStack_4,local_6),1,param_3,local_8,(long)local_a,local_e,
                      param_1);
        FUN_1378_1244((long *)CONCAT22(unaff_SS,&local_16),(long *)CONCAT22(unaff_SS,&local_12),
                      (int *)CONCAT22(unaff_SS,&local_a),puVar2,iVar3,param_3,param_4,0);
        return;
      }
    }
    FUN_1378_145c(puVar2,iVar3,param_3,(byte *)param_4);
  }
  return;
}


