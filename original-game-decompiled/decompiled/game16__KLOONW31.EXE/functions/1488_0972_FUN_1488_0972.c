
/* ==== FUN_1488_0972 @ 1488:0972 ==== 
 * signature: undefined2 __stdcall16far FUN_1488_0972(long * param_1, int param_2, byte * param_3, int param_4, int param_5)
 * body: 1488:0972-1488:09b2;1488:09b4-1488:0a45
 */

undefined2 __stdcall16far
FUN_1488_0972(long *param_1,int param_2,byte *param_3,int param_4,int param_5)

{
  long *plVar1;
  long *plVar2;
  undefined4 uVar3;
  int iVar4;
  long *plVar5;
  long *plVar6;
  undefined2 unaff_SS;
  ulong uVar7;
  long local_232 [70];
  long local_11a [70];
  
  FUN_1030_040e('\x01');
  FUN_15e0_6100((long *)CONCAT22(unaff_SS,local_232),(long *)CONCAT22(unaff_SS,local_11a),param_5);
  if (param_4 == 0 && param_3 == (byte *)0x0) {
    if (param_2 != 0 || param_1 != (long *)0x0) {
      plVar6 = local_232;
      for (iVar4 = 0x46; iVar4 != 0; iVar4 = iVar4 + -1) {
        plVar2 = plVar6;
        plVar6 = plVar6 + 1;
        plVar1 = param_1;
        param_1 = param_1 + 1;
        *plVar2 = *plVar1;
      }
    }
  }
  else {
    FUN_1290_00c2(param_5,2,(byte *)CONCAT22(param_4,param_3),
                  (long *)CONCAT13((char)((uint)unaff_SS >> 8),CONCAT12((char)unaff_SS,local_232)));
  }
  uVar7 = FUN_15e0_60b0((long *)CONCAT22(unaff_SS,local_232),
                        (long *)(*(int *)(param_5 * 0x18 + (int)*(undefined4 *)*DAT_1628_2592 + 8) *
                                 0x168 + *DAT_1628_0bea + -0x13a),
                        CONCAT13((char)((uint)param_5 >> 8),
                                 CONCAT12((char)param_5,((int *)DAT_1628_0bea)[1])));
  if ((char)uVar7 != '\0') {
    uVar3 = *(undefined4 *)DAT_1628_0bea;
    plVar6 = (long *)((int)uVar3 +
                      *(int *)((int)*(undefined4 *)*DAT_1628_2592 + param_5 * 0x18 + 8) * 0x168 +
                     -0x13a);
    plVar5 = local_232;
    for (iVar4 = 0x46; iVar4 != 0; iVar4 = iVar4 + -1) {
      plVar2 = plVar6;
      plVar6 = plVar6 + 1;
      plVar1 = plVar5;
      plVar5 = plVar5 + 1;
      *plVar2 = *plVar1;
    }
  }
  return DAT_1628_267c;
}


