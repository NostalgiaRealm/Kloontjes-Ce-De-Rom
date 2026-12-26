
/* ==== FUN_15f0_8c66 @ 15f0:8c66 ==== 
 * signature: undefined __stdcall16far FUN_15f0_8c66(int * param_1, int param_2, undefined4 * param_3)
 * body: 15f0:8c66-15f0:8cf3
 */

void __stdcall16far FUN_15f0_8c66(int *param_1,int param_2,undefined4 *param_3)

{
  uint uVar1;
  undefined2 unaff_SS;
  int *piVar2;
  int iVar3;
  undefined4 local_6;
  
  piVar2 = (int *)CONCAT22(param_2,param_1);
  if ((param_2 == 0 && param_1 == (int *)0x0) &&
     (piVar2 = (int *)FUN_15f0_8a9e((undefined4 *)param_3,(int)((ulong)param_3 >> 0x10)),
     piVar2 == (int *)0x0)) {
    return;
  }
  param_2 = (int)((ulong)piVar2 >> 0x10);
  uVar1 = FUN_11c0_0bd4((ulong *)CONCAT22(unaff_SS,&local_6),4,2);
  if ((char)uVar1 != '\0') {
    if (0 < (long)local_6) {
      uVar1 = FUN_15e8_b262((int *)piVar2,param_2);
      if ((local_6._2_2_ <= (int)uVar1 >> 0xf) &&
         ((local_6._2_2_ < (int)uVar1 >> 0xf || ((uint)local_6 <= uVar1)))) {
        iVar3 = 8;
        piVar2 = FUN_15e8_b2a6((int *)0x0,0,(uint)local_6 - 1,(undefined4 *)(int *)piVar2,param_2);
        FUN_1078_00bc((long)*piVar2,iVar3);
        return;
      }
    }
    FUN_14f0_0152();
  }
  return;
}


