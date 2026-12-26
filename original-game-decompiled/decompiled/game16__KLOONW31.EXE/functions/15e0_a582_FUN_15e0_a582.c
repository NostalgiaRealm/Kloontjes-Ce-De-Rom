
/* ==== FUN_15e0_a582 @ 15e0:a582 ==== 
 * signature: uint __stdcall16far FUN_15e0_a582(char param_1, undefined4 param_2, undefined4 * param_3, int * param_4, int param_5)
 * body: 15e0:a582-15e0:a627
 */

uint __stdcall16far
FUN_15e0_a582(char param_1,undefined4 param_2,undefined4 *param_3,int *param_4,int param_5)

{
  uint uVar1;
  uint uVar2;
  ulong uVar3;
  uint uVar4;
  undefined2 unaff_SS;
  long lVar5;
  undefined4 local_a;
  uint local_4;
  
  uVar2 = 0;
  if (param_5 == 0 && param_4 == (int *)0x0) {
LAB_15e0_a592:
    return uVar2 & 0xff00;
  }
  uVar4 = param_2._2_2_ >> 0xf;
  uVar2 = uVar4;
  uVar1 = FUN_10a0_07b0(CONCAT22((uint)param_2 | uVar4,param_2._2_2_),(undefined4 *)param_4,param_5)
  ;
  uVar3 = (ulong)uVar1;
  if (uVar1 == 0) {
    uVar1 = FUN_1010_01b6(param_2);
    uVar3 = (ulong)uVar1;
    if (((uVar2 != 0 || uVar1 != 0) && (*(char *)(uVar1 + 0xe) != '\0')) &&
       ((*(char *)((uint)param_2 * 0x18 + (int)*(undefined4 *)*DAT_1628_2592 + 0x10) == '\0' ||
        (param_1 != '\0')))) {
      local_a = param_2;
      local_4 = uVar2;
      lVar5 = FUN_1170_01d4((undefined4 *)CONCAT22(unaff_SS,&local_a),(undefined4 *)param_3,
                            (int)((ulong)param_3 >> 0x10));
      if (lVar5 == -1) {
        uVar2 = 0xffff;
        goto LAB_15e0_a592;
      }
      uVar2 = FUN_11e0_02c0(CONCAT22((uint)param_2 | uVar4,param_2._2_2_),
                            (int *)CONCAT22(param_5,param_4));
      uVar3 = (ulong)uVar2;
    }
  }
  return (uint)CONCAT31((int3)(uVar3 >> 8),1);
}


