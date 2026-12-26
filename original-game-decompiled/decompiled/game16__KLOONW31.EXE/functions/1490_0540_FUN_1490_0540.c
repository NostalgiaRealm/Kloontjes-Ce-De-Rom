
/* ==== FUN_1490_0540 @ 1490:0540 ==== 
 * signature: undefined __stdcall16far FUN_1490_0540(undefined4 param_1, char param_2, char param_3, ulong * param_4, undefined4 param_5, long * param_6, int param_7, long * param_8)
 * body: 1490:0540-1490:0596;1490:0598-1490:0616;1490:0618-1490:066c;1490:066e-1490:06c1
 */

void __stdcall16far
FUN_1490_0540(undefined4 param_1,char param_2,char param_3,ulong *param_4,undefined4 param_5,
             long *param_6,int param_7,long *param_8)

{
  undefined4 uVar1;
  int iVar2;
  int iVar3;
  undefined2 uVar4;
  undefined2 unaff_SS;
  
  if (param_5._2_2_ == 0) {
    FUN_1490_04b4(param_3,(int *)CONCAT22(unaff_SS,(int *)((int)&param_5 + 2)),
                  (long *)CONCAT22(unaff_SS,&param_4),param_7,(int *)param_8);
    if ((param_7 == 0) && (param_3 != '\0')) {
      FUN_1608_dffe(&param_8,unaff_SS);
    }
  }
  if (param_7 == 0) {
    FUN_15e8_0a42((int)param_1,(int)((ulong)param_1 >> 0x10),param_2,param_3,param_4,param_5,param_6
                  ,param_8);
    return;
  }
  if (param_7 == 1) {
    FUN_15e8_0c46(param_2,param_4,param_5,
                  (ulong *)CONCAT22((int)((ulong)*param_8 >> 0x10),(ulong *)((int)*param_8 + 10)),
                  param_6,(undefined4 *)(undefined4 *)*param_8,(int)((ulong)*param_8 >> 0x10));
    uVar4 = (undefined2)((ulong)*param_8 >> 0x10);
    iVar2 = (int)*param_8;
    if (*(int *)(iVar2 + 8) < 0) {
      iVar3 = *(int *)((int)*(undefined4 *)*(undefined4 *)(iVar2 + 4) + 0x20);
    }
    else {
      iVar3 = 1;
    }
    if (1 < iVar3) {
      if (*(int *)(iVar2 + 8) < 0) {
        iVar3 = *(int *)((int)*(undefined4 *)*(undefined4 *)(iVar2 + 4) + 0x20);
      }
      else {
        iVar3 = 1;
      }
      if (iVar3 < 9) {
        FUN_15d0_964e((long *)((int)*(undefined4 *)*(undefined4 *)(iVar2 + 4) + 0x2a),
                      (int)((ulong)*(undefined4 *)*(undefined4 *)(iVar2 + 4) >> 0x10));
        uVar1 = *(undefined4 *)*(undefined4 *)((int)*param_8 + 4);
        *(undefined4 *)((int)uVar1 + 0x2a) = 0;
      }
    }
    FUN_1608_4a7a((long *)*param_8);
    FUN_15d0_964e((long *)&param_8,unaff_SS);
    return;
  }
  if (param_7 != 2) {
    if (param_7 == 3) {
      FUN_15e8_0e7a(param_2,param_4,param_5,param_6,param_8);
      return;
    }
    if (param_7 != 4) {
      return;
    }
    FUN_15e8_0f0a(param_2,param_4,param_5,param_6);
    return;
  }
  FUN_15e8_0dfa(param_2,param_4,param_5,param_6,(long *)param_8,(int)((ulong)param_8 >> 0x10));
  return;
}


